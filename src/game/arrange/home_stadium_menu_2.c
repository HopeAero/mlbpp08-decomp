/* Functions from 0x00050FD8 to 0x000578B8 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VObj53388 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); };
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
#pragma cplusplus reset


#pragma cplusplus on
class VObjC0_50 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(void *, int);
};
struct VObj52164 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct VObj52108 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
};
struct VObjD0_50 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
struct VObj5309C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
#pragma cplusplus reset

void* Pane_Create(void*);
void* Picture_Create(void*);
void* ListCursor_Create(void*);
f32 Pane_GetY(void*);
s32 ListCursor_GetFirstRow(void*);
void Pane_AddY(void*);
void Screen_AttachNode(void*, void*);
void Picture_Destroy(void*, s32);
void Pane_Destroy(void*, s32);
void Memory_Delete(void*);
void NumberText_SetValue(void *, s32, s32, s32);
void MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
s32 ListCursor_GetIndex(void*);
void Picture_Load(void*, s32, s32);
void Pane_SetPosXY(void*, f32, f32);

void __destroy_arr(void *, void *, s32, s32);
void ListCursor_Destroy(void *, s32);
void MenuScreen_Destroy(void *, s32);

#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline reset


extern "C" void Pane_SetRoot(void *, s32);

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset


struct HomeStadiumScene *HomeStadiumMenu_Create(struct HomeStadiumScene *);

#pragma cplusplus on
struct HsObj { virtual ~HsObj(); };
#pragma cplusplus reset
/* Arrange > Original Team > HOME STADIUM (scene 0x5C; MLB Life Expansion Team too), 0x55B0 bytes */
typedef struct HomeStadiumScene {
    u8 base[0x2938];          /* 0x0000 scene base (MenuScreen_Create), vtable lbl_1_data_4DD8 */
    void *bg;                 /* 0x2938 background object */
    u8 pad293C[4];            /* 0x293C */
    u8 rootNode[0xE0];        /* 0x2940 node */
    u8 listNode[0xE0];        /* 0x2A20 node holding the rows */
    void *scrollBar;          /* 0x2B00 */
    u8 pad2B04[0xC];          /* 0x2B04 */
    u8 scroller[0x80];        /* 0x2B10 scroll animator (Slide_Create) */
    u8 scrolling;             /* 0x2B90 */
    u8 pad2B91[3];            /* 0x2B91 */
    s32 preload;              /* 0x2B94 next menu pack to preload */
    s16 rowX;                 /* 0x2B98 */
    s16 rowY;                 /* 0x2B9A */
    s16 rowDX;                /* 0x2B9C column step */
    s16 rowDY;                /* 0x2B9E row step */
    s16 cursorX;              /* 0x2BA0 */
    s16 cursorY;              /* 0x2BA2 */
    s16 cursorDX;             /* 0x2BA4 */
    s16 cursorDY;             /* 0x2BA6 */
    s16 count;                /* 0x2BA8 entries in list */
    u8 pad2BAA[2];            /* 0x2BAA */
    void *view;               /* 0x2BAC stadium picture (StadiumPicture_New) */
    struct HsObj *rows[38];           /* 0x2BB0 row buttons */
    u8 pad2C48[8];            /* 0x2C48 */
    u8 names[38][0x100];      /* 0x2C50 name nodes */
    s32 list[38];             /* 0x5250 stadium numbers */
    u8 loaded[38];            /* 0x52E8 menu pack requested, by stadium */
    u8 active;                /* 0x530E */
    u8 pad530F;               /* 0x530F */
    s32 shown;                /* 0x5310 stadium drawn in the view */
    void *labels;             /* 0x5314 */
    u8 pad5318[8];            /* 0x5318 */
    u8 labelNode[0x100];      /* 0x5320 */
    u8 roofNode[0x100];       /* 0x5420 */
    struct HsObj *nums[5];            /* 0x5520 number widgets (fences) */
    u8 flag5534;              /* 0x5534 */
    u8 pad5535[3];            /* 0x5535 */
    u8 cursor[0x6C];          /* 0x5538 list widget */
    void *arrow;              /* 0x55A4 */
    s32 state;                /* 0x55A8 */
    u8 pad55AC[4];            /* 0x55AC */
} HomeStadiumScene;

void MenuScreen_Create(void *);
void Slide_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
s32 Match_GetGameMode(void);
u8 *Arrange_GetEditedSlot(void);
u8 *HomeRunMode_GetSettings(void);
s32 HomeStadiumMenu_GetClub(void *, s32);
s32 Save_IsUnlocked(s32);
s32 Team_GetHomeStadium(s32);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetVerticalMode(void *, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
void ListCursor_SetIndex(void *, s32);
extern void *lbl_1_data_4DD8[];

#pragma use_lmw_stmw on
/* Creates the home stadium screen and lists the stadiums that can be chosen. */
HomeStadiumScene *HomeStadiumMenu_Create(HomeStadiumScene *s) {
    s32 home;
    s32 n;
    s32 i;

    MenuScreen_Create(s);
    *(void ***)s = lbl_1_data_4DD8;
    Pane_Create(s->rootNode);
    Pane_Create(s->listNode);
    Slide_Create(s->scroller);
    __construct_array(s->names, Picture_Create, Picture_Destroy, 0x100, 38);
    Picture_Create(s->labelNode);
    Picture_Create(s->roofNode);
    ListCursor_Create(s->cursor);
    s->bg = 0;
    s->count = 0;
    s->view = 0;
    s->active = 0;
    s->shown = 0;
    s->labels = 0;
    s->flag5534 = 1;
    s->scrolling = 0;
    s->preload = 0;
    for (i = 0; i < 38; i++) {
        s->list[i] = 0;
        s->loaded[i] = 0;
        s->rows[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        s->nums[i] = 0;
    }
    if (Match_GetGameMode() == 1 || Match_GetGameMode() == 5) {
        home = Arrange_GetEditedSlot()[0x5C];
    } else {
        home = HomeRunMode_GetSettings()[3];
    }
    n = 0;
    for (i = 0; i < 30; ) {
        s32 stadium = Team_GetHomeStadium(HomeStadiumMenu_GetClub(s, i));
        s32 slot = i++;
        ++n;
        s->list[slot] = stadium;
    }
    if (Save_IsUnlocked(0x2E) || home == 0x1F) {
        s->list[n++] = 0x1F;
    }
    if (Save_IsUnlocked(0x2F) || home == 0x20) {
        s->list[n++] = 0x20;
    }
    if (Save_IsUnlocked(0x30) || home == 0x21) {
        s->list[n++] = 0x21;
    }
    if (Save_IsUnlocked(0x31) || home == 0x22) {
        s->list[n++] = 0x22;
    }
    if (Save_IsUnlocked(0x32) || home == 0x23) {
        s->list[n++] = 0x23;
    }
    if (Save_IsUnlocked(0x33) || home == 0x24) {
        s->list[n++] = 0x24;
    }
    if (Save_IsUnlocked(0x34) || home == 0x25) {
        s->list[n++] = 0x25;
    }
    s->count = n;
    ListCursor_SetOrientation(s->cursor, 1);
    fn_1_8216C(s->cursor, 0);
    ListCursor_SetVerticalMode(s->cursor, 0);
    ListCursor_SetHorizontalMode(s->cursor, 2);
    ListCursor_SetCount(s->cursor, s->count);
    ListCursor_SetColumns(s->cursor, 2);
    ListCursor_SetVisibleColumns(s->cursor, 2);
    ListCursor_SetVisibleRows(s->cursor, 4);
    ListCursor_SetScrollByLine(s->cursor, 1);
    ListCursor_SetIndex(s->cursor, 0);
    return s;
}
#pragma use_lmw_stmw reset

/* Gives the saved progress of Home Run mode, kept apart for the Wii Remote and the other controllers. */
u8* HomeRunMode_GetSettings(void) {
    extern s32 Input_GetControllerType(s32);
    extern u8* gHomeRunMode[];
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + 0x2000;
    }
    return gHomeRunMode[0] + 0xFEC;
}

/* Gives the club of a place of the list of stadiums. */
s32 HomeStadiumMenu_GetClub(void *arg0, s32 arg1) {
    extern s32 TeamList_GetTeam(s32, s32);
    return TeamList_GetTeam(0, arg1);
}

/* Tells whether an extra of the game, such as a special stadium, is unlocked. */
s32 Save_IsUnlocked(s32 arg0) {
    extern u8 gUnlockedExtras[];
    extern s32 Save_IsFlagSet(u8*, s32);
    return Save_IsFlagSet(gUnlockedExtras, arg0);
}

/* Tells whether one of the marks of a list is set. */
s32 Save_IsFlagSet(u8* arg0, s32 arg1) {
    return arg0[arg1] != 0;
}

void Slide_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* hypothesis: the target loops keep an offset IV and re-add the base (99.0% with these two
   pragmas, 92.3% without); left: register choice of the loop offset vs the zero constant */
#pragma optimize_for_size on
#pragma opt_common_subs off
/* Closes the home stadium screen and frees its parts. */
extern "C" HomeStadiumScene *HomeStadiumMenu_Destroy(HomeStadiumScene *s, s32 arg1) {
    u32 off;
    s32 i;
    s32 j;
    u32 off2;

    if (s != 0) {
        *(void ***)s = lbl_1_data_4DD8;
        if (s->bg != 0) {
            delete (HsObj *)s->bg;
            s->bg = 0;
        }
        if (s->view != 0) {
            delete (HsObj *)s->view;
            s->view = 0;
        }
        if (s->labels != 0) {
            delete (HsObj *)s->labels;
            s->labels = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            HsObj *o = *(HsObj **)((u8 *)s + off + 0x5520);
            if (o != 0) {
                delete o;
                *(HsObj **)((u8 *)s + (s32)off + 0x5520) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 38; j++, off2 += 4) {
            HsObj *o = *(HsObj **)((u8 *)s + off2 + 0x2BB0);
            if (o != 0) {
                delete o;
                *(HsObj **)((u8 *)s + (s32)off2 + 0x2BB0) = 0;
            }
        }
        if (s->arrow != 0) {
            delete (HsObj *)s->arrow;
            s->arrow = 0;
        }
        ListCursor_Destroy(s->cursor, -1);
        Picture_Destroy(s->roofNode, -1);
        Picture_Destroy(s->labelNode, -1);
        __destroy_arr(s->names, Picture_Destroy, 0x100, 38);
        Slide_Destroy(s->scroller, -1);
        Pane_Destroy(s->listNode, -1);
        Pane_Destroy(s->rootNode, -1);
        MenuScreen_Destroy(s, 0);
        if (arg1 > 0) {
            Memory_Delete(s);
        }
    }
    return s;
}
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Gets the Home Stadium screen ready before its files load. */
extern "C" void HomeStadiumMenu_Init(VObjD0_50 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void fn_1_E4D1C(void);
void* Scene_GetManager(void);
void Scene_SetFiles(void*, const void*, s32);
void Scene_AddFile(void*, s32);
s32 Scene_AreFilesLoaded(void*);
s32 Scene_IsFileLoaded(void*, s32);
void StadiumPicture_Show(void*, s32, s32);
extern s32 lbl_1_data_4D10[38];
void Screen_WaitFiles(void*);
void HomeStadiumMenu_DrawPhoto(void*, s32, s32);
void Screen_SetState(void*, s32);
static const s32 lbl_1_rodata_3598[] = { 0x1F, 0x959, 0x8E2, 0x93B, 0 };

/* Base step when the Home Stadium screen closes. */
void HomeStadiumMenu_Release(void) {
    fn_1_E4D1C();
}

/* Asks for the files of the Home Stadium screen and for the photo of the chosen stadium. */
void HomeStadiumMenu_LoadFiles(u8* arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_3598, 1);
    HomeStadiumMenu_DrawPhoto(arg0, *(s32*)(arg0 + 0x5250 + ListCursor_GetIndex(arg0 + 0x5538) * 4), 1);
    Screen_SetState(arg0, 2);
}

/* Waits until the files of the Home Stadium screen are loaded. */
void HomeStadiumMenu_WaitFiles(void* arg0) {
    if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
        Screen_WaitFiles(arg0);
    }
}

void MenuScreen_Build(void *);
void Screen_AddHelpItem(void *, s32);
s32 Scene_GetPrevious(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveRight(void *);
void HomeStadiumMenu_PlaceList(s32);
s32 ListCursor_GetVisibleRow(void *);
s32 ListCursor_GetVisibleColumn(void *);
s32 ListCursor_GetVisibleRows(void *);
void ScrollBar_SetPosition(void *, s32, s32);
void HomeStadiumMenu_DrawDimensions(HomeStadiumScene *);
#pragma cplusplus on
struct VObjHsScene {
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
    virtual void vfD8(); virtual void vfDC();
};
/* Opens the home stadium screen with the cursor on the team's current stadium. */
extern "C" void HomeStadiumMenu_Start(HomeStadiumScene *s) {
    f32 y;
    s32 i;
    u16 idx;
    s32 j;
    s32 k;

    MenuScreen_Build(s);
    Screen_AddHelpItem(s, 0);
    Screen_AddHelpItem(s, 1);
    Screen_AddHelpItem(s, 4);
    ((VObjHsScene *)s)->vfDC();
    s->state = 0;
    if (Scene_GetPrevious(Scene_GetManager()) == 0x53 && Arrange_GetEditedSlot() != 0) {
        idx = 0;
        for (i = 0; i < s->count; i++) {
            if (s->list[i] == Arrange_GetEditedSlot()[0x5C]) {
                idx = i;
                i = s->count;
            }
        }
        i = idx / 2;
        for (j = 0; j < i; j++) {
            ListCursor_MoveDown(s->cursor);
        }
        if (idx % 2 == 1) {
            ListCursor_MoveRight(s->cursor);
        }
        HomeStadiumMenu_PlaceList((s32)s);
        y = s->cursorY + s->cursorDY * ListCursor_GetVisibleRow(s->cursor);
        Pane_SetPosXY(s->arrow, s->cursorX + s->cursorDX * ListCursor_GetVisibleColumn(s->cursor), y);
        HomeStadiumMenu_DrawDimensions(s);
        ScrollBar_SetPosition(s->scrollBar, ListCursor_GetFirstRow(s->cursor) + ListCursor_GetVisibleRows(s->cursor) - 1, 0);
        HomeStadiumMenu_DrawPhoto(s, s->list[ListCursor_GetIndex(s->cursor)], 0);
        if (s->preload < 0x24 && Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
            for (k = s->preload; k < 0x24; k++) {
                if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_data_4D10[s->preload + 1]) != 0) {
                    s->preload++;
                } else {
                    Scene_AddFile(Scene_GetManager(), lbl_1_data_4D10[(u32)(s->preload + 1)]);
                    ((u8 *)s)[0x52E8 + s->preload + 1] = 1;
                    break;
                }
            }
        }
    }
    Screen_SetState(s, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Lets the list end its slide while the screen is coming in. */
extern "C" void HomeStadiumMenu_UpdateScroll(u8* arg0) {
    extern void fn_1_14344();
    fn_1_14344();
    if (arg0[0x2B90] != 0) {
        if (((VObj52108*)(arg0 + 0x2B10))->vf1C() != 0) {
            arg0[0x2B90] = 0;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the cursor of the Home Stadium screen. */
extern "C" void HomeStadiumMenu_Refresh(u8* arg0) {
    extern void MenuScreen_Refresh();
    MenuScreen_Refresh();
    (*(VObj52164**)(arg0 + 0x55A4))->vf10(1);
}
#pragma cplusplus reset

void Screen_UpdateLeave(void *);
/* Waits for the photo that was still loading before the screen leaves. */
void HomeStadiumMenu_Leave(void *arg0) {
    if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
        Screen_UpdateLeave(arg0);
    }
}

void Screen_Update(void *);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_DidWrap(u8 *);
s32 Match_IsArrangeMode(void);
s32 Match_IsSeasonMode(void);
void Match_SetStadium(s32);
u8 *HomeRunMode_GetCurrentResult(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void HomeStadiumMenu_ScrollList(u8 *);
#pragma cplusplus on
#pragma dont_inline on
struct VObjHsInput {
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
    virtual s32 vfB8(s32); virtual s32 vfBC();
};
/* Moves the cursor of the home stadium screen and saves the chosen stadium. */
extern "C" void HomeStadiumMenu_Update(HomeStadiumScene *s) {
    f32 y;
    s32 moved;
    s32 k;

    Screen_Update(s);
    moved = 0;
    switch (s->state) {
    case 0:
        s->state = 1;
        break;
    case 1:
        if (s->scrolling) {
            if (((VObj52108 *)s->scroller)->vf1C() != 0) {
                s->scrolling = 0;
            } else {
                return;
            }
        }
        s->state = 2;
        break;
    case 2:
        if (s->scrolling) {
            if (((VObj52108 *)s->scroller)->vf1C() != 0) {
                s->scrolling = 0;
            } else {
                return;
            }
        } else if (Input_IsAcceptPressed(0)) {
            if (((VObjHsInput *)s)->vfB8(0)) {
                if (Match_IsArrangeMode() || Match_IsSeasonMode()) {
                    Arrange_GetEditedSlot()[0x5C] = s->list[ListCursor_GetIndex(s->cursor)];
                } else {
                    Match_SetStadium(s->list[ListCursor_GetIndex(s->cursor)]);
                    HomeRunMode_GetSettings()[3] = s->list[ListCursor_GetIndex(s->cursor)];
                    HomeRunMode_GetCurrentResult()[0xA] = s->list[ListCursor_GetIndex(s->cursor)];
                    if (*(u16 *)(HomeRunMode_GetSettings() + 4) < 0xFFFF) {
                        (*(u16 *)(HomeRunMode_GetSettings() + 4))++;
                    }
                }
                Screen_SetState(s, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsCancelPressed(0)) {
            if (((VObjHsInput *)s)->vfBC()) {
                Screen_SetState(s, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        } else if (Input_IsLeftPressed(0)) {
            if (ListCursor_MoveLeft(s->cursor)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                moved = 1;
            }
        } else if (Input_IsRightPressed(0)) {
            if (ListCursor_MoveRight(s->cursor)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                moved = 1;
            }
        } else if (Input_IsUpPressed(0)) {
            if (ListCursor_MoveUp(s->cursor)) {
                if (ListCursor_DidWrap(s->cursor)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x100E);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
                moved = 1;
            }
        } else if (Input_IsDownPressed(0)) {
            if (ListCursor_MoveDown(s->cursor)) {
                if (ListCursor_DidWrap(s->cursor)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x100E);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
                moved = 1;
            }
        }
        if (moved) {
            HomeStadiumMenu_ScrollList((u8 *)s);
            y = s->cursorY + s->cursorDY * ListCursor_GetVisibleRow(s->cursor);
            Pane_SetPosXY(s->arrow, s->cursorX + s->cursorDX * ListCursor_GetVisibleColumn(s->cursor), y);
            HomeStadiumMenu_DrawDimensions(s);
            ScrollBar_SetPosition(s->scrollBar, ListCursor_GetFirstRow(s->cursor) + ListCursor_GetVisibleRows(s->cursor) - 1, 0);
        }
        HomeStadiumMenu_DrawPhoto(s, s->list[ListCursor_GetIndex(s->cursor)], 0);
        if (s->preload < 0x24 && Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
            for (k = s->preload; k < 0x24; k++) {
                if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_data_4D10[s->preload + 1]) != 0) {
                    s->preload++;
                } else {
                    Scene_AddFile(Scene_GetManager(), lbl_1_data_4D10[(u32)(s->preload + 1)]);
                    ((u8 *)s)[0x52E8 + s->preload + 1] = 1;
                    break;
                }
            }
        }
        break;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the points, player, team and stadium of the current try in Home Run mode. */
u8* HomeRunMode_GetCurrentResult(void) {
    extern s32 Input_GetControllerType(s32);
    extern u8* gHomeRunMode[];
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + 0x2018;
    }
    return gHomeRunMode[0] + 0x1004;
}

extern void MenuScreen_Refresh(void);
extern void fn_1_14344(void);
/* Tells if the last move jumped from one end of the list to the other. */
s32 ListCursor_DidWrap(u8* arg0) {
    return arg0[0x30];
}

#pragma cplusplus on
/* Leaves the Home Stadium screen. */
extern "C" int HomeStadiumMenu_SelectOption(void *arg0) {
    ((VObjC0_50 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

s32 Screen_GetLayer(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
f32 *Math_SetRect(f32 *, f32, f32, f32, f32);
void Pane_SetTreeRect(void *, f32 *);
void *Button_Create(void *, void *);
void Button_SetPicture(void *, s32, s32);
s32 TeamPanel_GetStadiumPicture(s32);
s32 ListCursor_CountRows(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPosX(void *, f32);
void ScrollBar_SetPosY(void *, f32);
void ScrollBar_Show(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void *StadiumPicture_New(void *);
void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetAlign(void *, s32);
extern s32 lbl_1_data_4DBC[5];
extern s32 lbl_1_data_4DA8[5];
#pragma cplusplus on
/* Draws the list of names, the scroll bar and the photo frame of the home stadium screen. */
extern "C" void HomeStadiumMenu_Build(HomeStadiumScene *s) {
    f32 rect[4];
    s16 *pos;
    s16 *ofs;
    s32 row;
    s32 col;
    s32 i;
    s32 h;
    s16 bx;
    s16 by;

    s->bg = Screen_CreatePanel((void *)Screen_GetLayer(s, 4), 0);
    Pane_SetRoot(s->bg, 0);
    pos = Layout_GetPlace(0x959, 0x400000E4);
    Pane_SetPosXY(s->bg, pos[0], pos[1]);
    ((VObj53388 *)s->bg)->vf3C(492.0f, 158.0f);
    pos = Layout_GetPlace(0x959, 0x400000F8);
    s->rowX = pos[0];
    s->rowY = pos[1];
    pos = Layout_GetPlace(0x959, 0x400000FC);
    s->rowDX = pos[0] - s->rowX;
    pos = Layout_GetPlace(0x959, 0x40000100);
    s->rowDY = pos[1] - s->rowY;
    Screen_AttachNode(s->rootNode, (void *)Screen_GetLayer(s, 4));
    Pane_SetRoot(s->rootNode, 0);
    Pane_SetClipping(s->rootNode, 1);
    Pane_SetRectTransformed(s->rootNode, 1);
    Pane_SetTreeRect(s->rootNode, Math_SetRect(rect, s->rowX, s->rowY, s->rowX + s->rowDX * 2, s->rowY + s->rowDY * 4));
    Screen_AttachNode(s->listNode, s->rootNode);
    Pane_SetRoot(s->listNode, 0);
    ofs = Layout_GetPlace(0x959, 0x40000120);
    for (i = 0; i < s->count; i++) {
        s->rows[i] = (struct HsObj *)Button_Create(s, s->listNode);
        Pane_SetRoot(s->rows[i], 0);
        Button_SetPicture(s->rows[i], 0x959, 0x40000D8C);
        row = i / 2;
        col = i % 2;
        Pane_SetPosXY(s->rows[i], s->rowX + col * s->rowDX, s->rowY + row * s->rowDY);
        Screen_AttachNode(s->names[i], s->listNode);
        Pane_SetRoot(s->names[i], 0);
        Picture_Load(s->names[i], 0x93B, TeamPanel_GetStadiumPicture(s->list[i]));
        Pane_SetPosXY(s->names[i], col * s->rowDX + (ofs[0] + s->rowX), row * s->rowDY + (ofs[1] + s->rowY));
    }
    h = Layout_GetPlace(0x959, 0x40000128)[1];
    pos = Layout_GetPlace(0x959, 0x40000124);
    h -= pos[1];
    s->scrollBar = ScrollBar_Add(s, (void *)Screen_GetLayer(s, 4), ListCursor_CountRows(s->cursor, 0), 4, 0, h, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(s->scrollBar), 0);
    ScrollBar_SetPosX(s->scrollBar, pos[0]);
    ScrollBar_SetPosY(s->scrollBar, pos[1]);
    ScrollBar_SetPosition(s->scrollBar, ListCursor_GetFirstRow(s->cursor) + ListCursor_GetVisibleRows(s->cursor) - 1, 0);
    ScrollBar_Show(s->scrollBar, 1);
    pos = Layout_GetPlace(0x959, 0x4000012C);
    s->cursorX = s->rowX + pos[0];
    s->cursorY = s->rowY + pos[1];
    s->cursorDX = s->rowDX;
    s->cursorDY = s->rowDY;
    s->arrow = CursorFrame_New((void *)Screen_GetLayer(s, 0xB), 0);
    Pane_SetRoot(s->arrow, 0);
    CursorFrame_SetSize(s->arrow, 221.0f, 33.0f);
    Pane_SetX(s->arrow, s->cursorX);
    Pane_SetY(s->arrow, s->cursorY);
    ((VObj52164 *)s->arrow)->vf10(0);
    s->view = StadiumPicture_New((void *)Screen_GetLayer(s, 1));
    Pane_SetRoot(s->view, 0);
    StadiumPicture_Show(s->view, 1, s->list[ListCursor_GetIndex(s->cursor)]);
    s->labels = SurfBuilder_Create(0x40);
    pos = Layout_GetPlace(0x959, 0x400000F4);
    bx = pos[0];
    by = pos[1];
    for (i = 0; i < 5; i++) {
        ofs = Layout_GetPlace(0x959, lbl_1_data_4DBC[i]);
        SurfBuilder_AddFromFileAt(s->labels, 0x959, 0x40000DC8, ofs[0], ofs[1]);
        SurfBuilder_AddFromFile(s->labels, 0x959, lbl_1_data_4DA8[i]);
        SurfBuilder_AddFromFileAt(s->labels, 0x959, 0x40001348, bx + ofs[0], by + ofs[1]);
    }
    SurfBuilder_AddGroup(s->labels, 0x959, 0x40000EFC);
    SurfBuilder_AddFromFile(s->labels, 0x959, 0x400010A8);
    Screen_AttachNode(s->labelNode, (void *)Screen_GetLayer(s, 1));
    Pane_SetRoot(s->labelNode, 0);
    Picture_SetData(s->labelNode, SurfBuilder_Build(s->labels, 1));
    Screen_AttachNode(s->roofNode, (void *)Screen_GetLayer(s, 1));
    Pane_SetRoot(s->roofNode, 0);
    pos = Layout_GetPlace(0x959, 0x400000F0);
    bx = pos[0];
    by = pos[1];
    for (i = 0; i < 5; i++) {
        ofs = Layout_GetPlace(0x959, lbl_1_data_4DBC[i]);
        s->nums[i] = (struct HsObj *)NumberText_Create((void *)Screen_GetLayer(s, 1), 2, 5);
        Pane_SetRoot(s->nums[i], 0);
        NumberText_SetColor(s->nums[i], 3);
        NumberText_SetAlign(s->nums[i], 1);
        Pane_SetPosXY(s->nums[i], bx + ofs[0], by + ofs[1]);
    }
    HomeStadiumMenu_DrawDimensions(s);
}
#pragma cplusplus reset

/* stadium info table lbl_1_data_60AB0 (16 bytes per stadium) */
s32 Stadium_GetDimensionKind(s32);
u16 Stadium_GetLeftFieldDistance(s32, s32);
u16 Stadium_GetLeftCenterDistance(s32, s32);
u16 Stadium_GetCenterFieldDistance(s32, s32);
u16 Stadium_GetRightCenterDistance(s32, s32);
u16 Stadium_GetRightFieldDistance(s32, s32);
extern s32 lbl_1_data_4DD0[2];
#pragma cplusplus on
/* Shows the distances to the fence and the kind of roof of the chosen stadium. */
extern "C" void HomeStadiumMenu_DrawDimensions(HomeStadiumScene *s) {
    s32 st = s->list[ListCursor_GetIndex(s->cursor)];
    NumberText_SetValue(s->nums[0], Stadium_GetLeftFieldDistance(st, 1), 1, 0);
    NumberText_SetValue(s->nums[1], Stadium_GetLeftCenterDistance(st, 1), 1, 0);
    NumberText_SetValue(s->nums[2], Stadium_GetCenterFieldDistance(st, 1), 1, 0);
    NumberText_SetValue(s->nums[3], Stadium_GetRightCenterDistance(st, 1), 1, 0);
    NumberText_SetValue(s->nums[4], Stadium_GetRightFieldDistance(st, 1), 1, 0);
    if (Stadium_GetDimensionKind(st) == 0) {
        Picture_Load(s->roofNode, 0x959, lbl_1_data_4DD0[0]);
        ((VObj52164 *)s->roofNode)->vf10(1);
    } else if (Stadium_GetDimensionKind(st) == 1) {
        Picture_Load(s->roofNode, 0x959, lbl_1_data_4DD0[1]);
        ((VObj52164 *)s->roofNode)->vf10(1);
    } else {
        ((VObj52164 *)s->roofNode)->vf10(0);
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Loads and shows the photo of the stadium under the cursor. */
extern "C" void HomeStadiumMenu_DrawPhoto(void* arg0, s32 arg1, s32 arg2) {
    u8* self = (u8*)arg0;
    s32 i;
    if ((*(bool*)(self + 0x530E) = (Scene_AreFilesLoaded(Scene_GetManager()) == 0)) && arg2 == 0) {
        return;
    }
    for (i = 1; i <= 0x25; i++) {
        if (i == arg1) {
            if (self[0x52E8 + i] == 0) {
                Scene_AddFile(Scene_GetManager(), lbl_1_data_4D10[i]);
                self[0x52E8 + i] = 1;
            } else if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_data_4D10[i]) != 0) {
                if (i != *(s32*)(self + 0x5310)) {
                    StadiumPicture_Show(*(void**)(self + 0x2BAC), 1, arg1);
                    *(s32*)(self + 0x5310) = i;
                }
            }
        }
    }
}

#pragma cplusplus on
/* Slides the list of stadiums until the chosen one can be seen. */
extern "C" void HomeStadiumMenu_ScrollList(u8 *arg0) {
    f32 y = Pane_GetY(arg0 + 0x2A20);
    f32 v = -y - (f32)(*(s16 *)(arg0 + 0x2B9E) * ListCursor_GetFirstRow(arg0 + 0x5538));
    if (v) {
        ((VObj5309C *)(arg0 + 0x2B10))->vf28();
        ((VObj5309C *)(arg0 + 0x2B10))->vf10(8, 0.0f, v);
        ((VObj5309C *)(arg0 + 0x2B10))->vf18(arg0 + 0x2A20);
        arg0[0x2B90] = 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Puts the list at once where the chosen stadium can be seen. */
void HomeStadiumMenu_PlaceList(s32 arg0) {
    f32 f = Pane_GetY((void*)(arg0 + 0x2A20));
    f32 m = (f32)(*(s16*)(arg0 + 0x2B9E) * ListCursor_GetFirstRow((void*)(arg0 + 0x5538)));
    if (-f - m) {
        Pane_AddY((void*)(arg0 + 0x2A20));
    }
}

#pragma dont_inline on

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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 lbl_1_data_4D10[38] = {
    0, 2275, 2276, 2277, 2278, 2279, 2280, 2281, 2282, 2283, 2284, 2285, 2286, 2287, 2288, 2289, 2290, 2291, 2308,
    2292, 2293, 2294, 2295, 2296, 2297, 2298, 2299, 2300, 2301, 2302, 2303, 2304, 2305, 2306, 2307, 3947, 3948, 4006
};
s32 lbl_1_data_4DA8[5] = { 0x400010f0, 0x40001138, 0x400011c8, 0x40001180, 0x40001210 };
s32 lbl_1_data_4DBC[5] = { 0x40000104, 0x40000108, 0x4000010c, 0x40000110, 0x40000114 };
s32 lbl_1_data_4DD0[2] = { 0x400012d8, 0x40001290 };
void * lbl_1_data_4DD8[56] = {
    0, 0, (void *)HomeStadiumMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)HomeStadiumMenu_Release, (void *)HomeStadiumMenu_Init, (void *)Screen_AreFilesReady,
    (void *)HomeStadiumMenu_LoadFiles, (void *)HomeStadiumMenu_WaitFiles, (void *)Screen_StartBuild,
    (void *)HomeStadiumMenu_Start, (void *)Screen_UpdateEnter, (void *)HomeStadiumMenu_Update,
    (void *)HomeStadiumMenu_Leave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)HomeStadiumMenu_UpdateScroll, (void *)HomeStadiumMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)HomeStadiumMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)HomeStadiumMenu_Build
};
