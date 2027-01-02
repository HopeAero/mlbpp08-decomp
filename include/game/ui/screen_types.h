/* The screens of the game and the objects that they have inside. */
#ifndef GAME_UI_SCREEN_TYPES_H
#define GAME_UI_SCREEN_TYPES_H

#include "common.h"
#include "engine/2d/types.h"
#include "engine/system/types.h"
#include "game/ui/list_types.h"

/* The objects of the 2D layout begin at 16 bytes: this is how long each one is in an array. */
typedef union PaneCell { Pane pane; u8 size[0xE0]; } PaneCell;
typedef union PictureCell { Picture picture; u8 size[0x100]; } PictureCell;
typedef struct CameraCell { u8 camera[0x2C0]; } CameraCell; /* Camera (engine/gfx/types.h) */

/* Which entry of a list or a grid is chosen, and which ones are seen. */
typedef struct ListCursor {
    /* 00 */ void *vtbl;
    /* 04 */ s32 orientation;       /* 0: the lines are columns, 1: the lines are rows */
    /* 08 */ s32 pageOrientation;   /* there are pages only when it is the same as orientation */
    /* 0C */ s32 upMode;            /* what each direction does at the end of the list */
    /* 10 */ s32 downMode;
    /* 14 */ s32 rightMode;
    /* 18 */ s32 leftMode;
    /* 1C */ s32 count;
    /* 20 */ s32 perLine;
    /* 24 */ s32 linesPerPage;
    /* 28 */ s32 index;
    /* 2C */ s32 previousIndex;
    /* 30 */ u8 wrapped;            /* the last move went round the list or had no place to go */
    /* 31 */ u8 atLineEnd;
    /* 34 */ s32 pageChange;        /* the side of the new page, 0 if it is the same one */
    /* 38 */ s32 rowScroll;         /* 0: no scroll, 1: by row, 2: by page */
    /* 3C */ s32 columnScroll;
    /* 40 */ s32 visibleRows;
    /* 44 */ s32 visibleColumns;
    /* 48 */ s32 visibleRow;        /* of the chosen entry, from firstRow */
    /* 4C */ s32 visibleColumn;
    /* 50 */ s32 firstRow;
    /* 54 */ s32 firstColumn;
    /* 58 */ s32 disabledMode;      /* what a move does with the entries of disabled */
    /* 5C */ NumberMap disabled;
} ListCursor;

/* Pieces of a screen that slide in and out from its edges. */
typedef struct SlideGroup {
    /* 00 */ void *vtbl;
    /* 04 */ PointerList pieces;    /* of SlidePiece */
} SlideGroup;

typedef struct SlidePiece {
    /* 00 */ Pane *pane;
    /* 04 */ u8 pad4[0xC];
    /* 10 */ PaneVec home;
    /* 20 */ GfxRect box;
    /* 30 */ s32 mode;              /* 0: still, 1: comes in, 2: goes out */
    /* 34 */ u8 pad34[0xC];
    /* 40 */ PaneVec target;
    /* 50 */ s32 stepX, stepY;
    /* 58 */ u16 frame, frames;
    /* 5C */ PointerList clippedParts;
    /* 74 */ u8 movesClip;          /* the clipping rectangles go with the piece */
} SlidePiece;

/* Makes a group of pieces of a screen appear or go little by little. */
typedef struct Fader {
    /* 00 */ void *vtbl;
    /* 04 */ s32 mode;              /* 0: all to the same opacity, 1: each keeps its difference */
    /* 08 */ f32 target;
    /* 0C */ f32 progress;
    /* 10 */ f32 step;
    /* 14 */ u8 clearAtEnd;
    /* 15 */ u8 unk15;
    /* 16 */ u8 running;
    /* 18 */ FadeList pieces;
    /* 34 */ f32 startOpacity;
    /* 38 */ f32 endOpacity;
    /* 3C */ FadeList notes;        /* the opacity of each piece at the start */
} Fader;

/* The first part of every screen: its step and two groups of tasks. */
typedef struct ScreenBase {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 state;             /* Screen_SetState */
    /* 3C */ void *sheetTask;       /* what runs while the sheet of a player is open */
    /* 40 */ void *overlayTask;     /* what runs while the help is open (Screen_GetOverlayTasks) */
    /* 44 */ u8 unk44;
    /* 45 */ u8 pad45[0x3];
    /* 48 */ void *unk48;
    /* 4C */ void *unk4C;
} ScreenBase;

/* What every screen has: cameras and fourteen layers, which slide or fade in and out. */
typedef struct Screen {
    /* 0000 */ ScreenBase base;
    /* 0050 */ Scene scene;
    /* 0150 */ CameraCell camera;
    /* 0410 */ Scene sideScenes[2];     /* 0 is drawn before scene, 1 after it */
    /* 0610 */ CameraCell sideCameras[2];
    /* 0B90 */ PaneCell mainLayer;      /* the parent of layers */
    /* 0C70 */ PaneCell layers[14];
    /* 18B0 */ PaneCell sheetLayer;
    /* 1990 */ PaneCell overlayLayer;
    /* 1A70 */ SlideGroup slides;
    /* 1A8C */ Fader fader;
    /* 1AE4 */ s32 nextScene;
    /* 1AE8 */ s32 nextSceneMode;       /* 0: new in the history, 1: takes the place of the last one, 2: out of the history */
    /* 1AEC */ s32 moveStep;            /* of Screen_RunEnter and Screen_RunLeave */
    /* 1AF0 */ PictureCell layerPictures[14]; /* the fixed pictures of each layer in one drawing */
    /* 28F0 */ void *layerBuilders[14]; /* SurfBuilder: what layerPictures is made from */
    /* 2928 */ u8 built;
    /* 2929 */ u8 parts[3];             /* of a MenuScreen: where its MenuParts begin */
} Screen;

/* The usual parts that a menu asks for. */
typedef struct MenuParts {
    u8 background;
    u8 footPicture;
    u8 helpBarFrame;
    u8 helpBar;
    u8 sheet;
} MenuParts;

/* A screen with a help bar at the foot and the sheet of a player. */
typedef struct MenuScreen {
    /* 0000 */ Screen screen;
    /* 292C */ u8 partsEnd[4];          /* the rest of the MenuParts that begin in screen.parts */
    /* 2930 */ void *helpBar;           /* ButtonBar */
    /* 2934 */ void *sheet;             /* PlayerSheet */
} MenuScreen;

/* A screen of Season or MLB Life: the help that opens over it. */
typedef struct SeasonScreen {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ BlockList pictures;  /* SeasonScreen_RegisterDisplayPicture */
    /* 2A58 */ BlockList refreshedPictures;
    /* 2B78 */ s32 helpMethod[3];       /* pointer to member: what runs while the help is open */
    /* 2B84 */ s32 helpStep;
    /* 2B88 */ u8 unk2B88;
    /* 2B89 */ u8 helpCloses;
    /* 2B8C */ void *loadingNode;       /* MatchLoad_CreateNode */
    /* 2B90 */ void *shade;             /* ScreenShade */
    /* 2B94 */ void *helpWindow;
} SeasonScreen;

#endif
