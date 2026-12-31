/* Functions from 0x000D1544 to 0x000D967C of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { void *a; void *b; } Unk5E30Entry;

typedef struct {
    void *pad[2];
    void (*method)(void *, int);
} D890C_VTable;
typedef struct {
    D890C_VTable *vtable;
} D890C_Object;
typedef struct {
    D890C_Object *object;
} D890C_Holder;
#include "pair.h"
typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
extern void *lbl_1_bss_8188[4];
extern void *lbl_1_bss_8198[4];
#define D810C_A(i) (*(s32 *)&lbl_1_bss_8188[(i)])
#define D810C_B(i) (*(s32 *)&lbl_1_bss_8198[(i)])
void FileTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
D8008_Node *FileTree_GetPrevious(D8008_Node *node);
void FileTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *FileTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);

s32 fn_1_D88F8(s32 *arg0);
void fn_1_D890C(D890C_Holder *arg0, D890C_Object *arg1);

static inline void D890C_Delete(D890C_Object *obj) {
    if (obj != 0) {
        obj->vtable->method(obj, 1);
    }
}

extern void *Memory_NewInHeap(u32, int);
typedef struct D6A64_Obj { void *vtbl; int list[4]; } D6A64_Obj;
void *FileSet_Create(D6A64_Obj *);
extern void fn_800224E4(void *, s32);
extern void UpdateTask_OnMessage(void *, void *);
extern u8 lbl_1_data_15AE4[12];
extern u8 lbl_1_data_15ACC[12];
extern u8 lbl_1_data_15AB4[12];
extern u8 lbl_1_data_15A9C[12];
extern u8 lbl_1_data_15A84[12];
extern u8 lbl_1_data_15AFC[12];
extern void __destroy_arr(void *, void *, s32, s32);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void Task_Kill(void *);
extern s32 MainSavePort_New(void *, s32);
extern void PitchChart_Detach(void *);
extern void *lbl_1_data_14B80[];
extern void *lbl_1_data_14C38[];
extern unsigned int lbl_1_data_14D08[4];
extern void FileTree_Clear(void *);
void FileTree_Init(void *);
s32 FileTree_Destroy(s32, int);
void *FileTree_Insert(D8008_Tree *, s32 *, s32 *);
void FileMap_ListEntries(int *, void *);
int fn_1_D79C0(int *);
int FileList_AreDifferent(void *, void *);
void fn_1_D7BE8(void *, void *);
void fn_1_D7BF0(void *, void *);
void *FileList_GetEntry(void *);
void *FileList_MoveNext(void *);
void *fn_1_D794C(void *, int);
#pragma cplusplus on
class D7A2CObj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
class D67CC_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual s32 check();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    u8 pad[0x34];
    s32 state;
};
class D3B24_Window {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
};
class D2EC8_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(unsigned int);
};
class D5DE0_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(s32);
    virtual void vf24();
    virtual void vf28(s32);
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual s32 vf38();
    virtual void vf3C();
    virtual s32 vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    void Request(s32 value, s32 mode) {
        if (unk44 == 0) return;
        if (unk54 != 0) {
            vf6C();
        } else if (vf38() == 0) {
            return;
        }
        unk50 = value;
        unk4C = mode;
    }
    void SetMode(s32 mode) {
        if (unk44 == 0) return;
        if (unk54 != 0) {
            vf6C();
        } else if (vf38() == 0) {
            return;
        }
        unk4C = mode;
    }
    u8 pad[0x38];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
};
#pragma cplusplus reset
extern void *lbl_1_data_14928[];
extern const f32 lbl_1_rodata_CDB8[];
static inline f32 D3B24_itof(s32 v) {
    union { double d; u32 w[2]; } u;
    u.w[0] = 0x43300000;
    u.w[1] = (u32)v ^ 0x80000000;
    return (f32)(u.d - *(const double *)&lbl_1_rodata_CDB8[14]);
}
static inline f32 D3B24_itofk(const f32 *k, s32 v) {
    union { double d; u32 w[2]; } u;
    u.w[0] = 0x43300000;
    u.w[1] = (u32)v ^ 0x80000000;
    return (f32)(u.d - *(const double *)&k[14]);
}
#define D3B24_ITOFK(k, v) (cv.w[0] = 0x43300000, cv.w[1] = (u32)(v) ^ 0x80000000, (f32)(cv.d - *(const double *)&(k)[14]))
extern const f32 lbl_1_rodata_CDDC[];
extern const f32 lbl_1_rodata_CDC8[];
extern const f32 lbl_1_rodata_CE00[];
extern const f32 lbl_1_rodata_CE3C[];
typedef struct { f32 x; f32 y; } D38CC_Pos;
extern D38CC_Pos lbl_1_data_14968[39];
extern s32 ListCursor_GetFirstRow(void *);
extern void Node3D_SetChanged(void *, s32);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Camera_SetEye(void *, void *);
extern void Camera_SetTarget(void *, void *);
extern unsigned int Node_IsVisible(void *);
void Screen_SetQuadTiltX(void *, f32);
extern void TexQuad_Show(void *, s32);
typedef struct __attribute__((aligned(16))) {
    f32 r, g, b, a;
} D3B24_Color;
extern D3B24_Color *Math_SetFourFloats(D3B24_Color *, f32, f32, f32, f32);
typedef struct {
    u8 pad0[0x6C8];
    u32 flags;
    f32 x, y;
    u8 pad6D4[0x24];
    s32 selected[2];
    u8 pad700[0xC];
    s32 order[39];
    void *tiles[63];
    void *background;
    void *overlay;
    void *name[39];
    void *dot[39];
    void *link[50];
    void *rings[5];
    void *unkAC0;
    void *toDot;
    void *placeMark;
    void *plane;
    void *clouds[18];
    u8 padB18[0xF8];
    void *panel;
    void *digits[3];
    u8 padC20[0x6C];
    void *textures[2];
    void *palette;
    u8 padC98[0x2A8];
    void *window;
    void *image;
    u8 padF48[0x108];
    void *scrollbar;
    void *cursorFrame;
} D3B24_State;
extern void *TexQuad_New(void *, void *, void *, s32, D3B24_Color *, D3B24_Color *, D3B24_Color *, D3B24_Color *);
extern void Screen_AttachNode(void *, void *);
extern void Camera_SetLookAt(void *, f32 *, f32 *, f32 *);
extern void *FileData_LoadTexture(s32, u32);
extern void *FileData_LoadPalette(s32, u32);
extern void TexQuad_SetSize(void *, f32, f32);
extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
extern void Quad_SetX(void *, f32);
extern void Quad_SetY(void *, f32);
extern void Quad_SetScaleX(void *, f32);
extern void Quad_SetScaleY(void *, f32);
extern f32 fn_1_CF020(void *);
extern void Screen_SetQuadHeight(void *, f32);
extern u32 lbl_1_data_14AA0[39];
extern void TexQuad_SetMode(void *, s32);
extern void Screen_SetQuadAlpha(void *, f32);
extern void Node3D_SetY(void *, f32);
extern void TexQuad_SetIgnoreParent(void *, s32);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_C7D24(void *, s32);
extern void fn_1_C7D2C(void *, s32);
extern void ListCursor_SetScrollByLine(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Screen_CreatePanel(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetRectTransformed(void *, s32);
extern f32 *Math_SetRect(f32 *, f32, f32, f32, f32);
extern void Pane_SetTreeRect(void *, f32 *);
extern void *Surf_Create(s32, void *, s32, void *, s32);
void Surf_SetQuadTexture(void *, int, u8);
extern void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
extern void Surf_SetQuadRect(void *, s32, s16, s16, s16, s16);
extern void Surf_SetQuadCount(void *, s32);
extern void *fn_1_B9BC8(void *);
extern void Picture_SetData(void *, void *);
extern void Picture_SetLinearFilter(void *, s32);
extern void Pane_SetScaleXY(void *, f32, f32);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void ScrollBar_SetPos(void *, f32, f32);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetKind(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
s32 TravelMap_ReadTestButton(void *);


#pragma cplusplus on
struct DayMap_Panel {
    virtual ~DayMap_Panel();
    virtual void v0C();
    virtual void setVisible(s32);
    u8 pad4[0xDC];
};
struct DayMap_Sprite {
    virtual ~DayMap_Sprite();
};
typedef struct {
    void *vtbl;
    u8 pad4[0x3C];
    u8 scene[0x100];
    u8 camera[0x2C0];
    u8 overlayCamera[0x2C0];
    s32 parentLayer;
    s32 unk6C4;
    s32 flags;
    f32 fromX;
    f32 fromY;
    f32 toX;
    f32 toY;
    f32 dx;
    f32 dy;
    s32 dotCount;
    s32 viewMode;
    s32 step;
    s32 tripStep;
    s32 tripTimer;
    s32 selected[2];
    u8 loopTrips;
    f32 x;
    f32 y;
    s32 order[39];
    void *tiles[63];
    void *background;
    void *overlay;
    void *name[39];
    void *dot[39];
    void *link[50];
    void *rings[5];
    void *unkAC0;
    void *toDot;
    void *placeMark;
    void *plane;
    void *clouds[18];
    u8 padB18[8];
    u8 digitsNode[0xF0];
    void *panel;
    void *digits[3];
    u8 placeCursor[0x80];
    u8 listPane[0xE0];
    u8 listClip[0xE0];
    u8 listScroll[0xE0];
    void *window;
    void *image;
    u8 padF48[8];
    u8 listPicture[0x100];
    void *scrollbar;
    void *cursorFrame;
    s32 cloudState[18];
    s32 cloudWait[18];
    f32 cloudDx[18];
    f32 cloudDy[18];
    f32 cloudAlpha[18];
    u8 ringOn[5];
    f32 ringTime[5];
    s32 ringWait;
    u8 hideMark;
    f32 scrollTargetY;
    f32 scrollStep;
    u8 isScrolling;
    f32 unk11F0;
    f32 digitsTimer;
} DayMap;
extern "C" {
extern s32 Random_GetRange(s32, s32);
extern f32 Random_GetFloatRange(f32, f32);
void Screen_SetQuadDepthScale(void *, f32);
f32 Quad_GetX(void *);
f32 Screen_GetQuadHeight(void *);
extern void *UpdateTask_Create(void *);
extern void *lbl_1_data_14B3C[];
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void Node3D_Init(void *);
extern void ListCursor_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
f32 TravelMap_GetPlaceX(void *, s32);
f32 TravelMap_GetPlaceY(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
void TravelMap_ScrollList(DayMap *, f32);
extern void Pane_SetY(void *, f32);
extern s32 ListCursor_GetLastVisibleRow(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
f32 Math_Sqrt(f32);

extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *);
extern void ListCursor_Destroy(void *, s32);
extern void Node3D_Destroy(void *, s32);
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);
extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
void TravelMap_GoToPlace(DayMap *, s32, s32);
void TravelMap_UpdateName(void *, void *, s32);
void TravelMap_SetCamera(void *, f32, f32);
extern f32 Pane_GetY(void *);
extern void Pane_AddY(void *, f32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetCount(void *);
extern void Pane_SetX(void *, f32);
extern s32 ListCursor_GetVisibleRow(void *);
extern f32 Math_SinFloat(f32);
void TravelMap_PickNextTrip(DayMap *);
extern s32 TexQuad_IsVisible(void *);
f32 Quad_GetScaleX(void *);
void TravelMap_UpdateMark(DayMap *);
void TravelMap_UpdateRings(DayMap *, f32, f32);
void TravelMap_UpdateClouds(DayMap *);
void TravelMap_TurnDigits(DayMap *);
s32 TravelMap_StartView(DayMap *);
s32 TravelMap_UpdateView(DayMap *);
s32 TravelMap_IsMarkShown(DayMap *);
void *TravelMap_Create(DayMap *, s32, s32, s32);
void TravelMap_LayTrip(DayMap *, s32, s32);
void TravelMap_Build(DayMap *);
}
#pragma cplusplus reset

#pragma push
#pragma fp_contract off
#pragma function_align 4
/* Gives one of the help texts of the main menu. */
void *MainMenu_GetHelpText(s32 arg0) {
    return lbl_1_data_14928[arg0];
}

#pragma use_lmw_stmw on
/* Makes the map of the United States with the ballparks, where the team's trips are shown. */
void *TravelMap_New(void *parent, s32 a, s32 b, s32 c) {
    DayMap *p = (DayMap *)Memory_NewInHeap(0x1200, 1);
    if (p != 0) {
        p = (DayMap *)TravelMap_Create(p, a, b, c);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, parent, -1);
    TravelMap_Build(p);
    return p;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Prepares the map of trips. */
extern "C" void *TravelMap_Create(DayMap *p, s32 a, s32 b, s32 c) {
    s32 i;
    UpdateTask_Create(p);
    p->vtbl = ((u8 *)lbl_1_data_14B3C);
    Scene_Init(p->scene);
    Camera_Create(p->camera);
    Camera_Create(p->overlayCamera);
    p->parentLayer = a;
    p->unk6C4 = b;
    p->flags = c;
    p->fromX = 0.0f;
    p->fromY = 0.0f;
    p->toX = 0.0f;
    p->toY = 0.0f;
    p->dx = 0.0f;
    p->dy = 0.0f;
    p->dotCount = 0;
    p->viewMode = 0;
    p->step = 0;
    p->tripStep = 0;
    p->tripTimer = 0;
    p->selected[0] = 0;
    p->selected[1] = 0;
    p->loopTrips = 0;
    p->x = 0.0f;
    p->y = 0.0f;
    p->background = 0;
    p->unkAC0 = 0;
    p->toDot = 0;
    p->placeMark = 0;
    p->plane = 0;
    Node3D_Init(p->digitsNode);
    p->panel = 0;
    ListCursor_Create(p->placeCursor);
    Pane_Create(p->listPane);
    Pane_Create(p->listClip);
    Pane_Create(p->listScroll);
    p->window = 0;
    p->image = 0;
    Picture_Create(p->listPicture);
    p->cursorFrame = 0;
    p->ringWait = 0;
    p->hideMark = 0;
    p->scrollTargetY = 0.0f;
    p->scrollStep = 0.0f;
    p->isScrolling = 0;
    p->unk11F0 = 0.0f;
    p->digitsTimer = 0.0f;
    for (i = 0; i < 39; i++) {
        p->name[i] = 0;
    }
    for (i = 0; i < 39; i++) {
        p->dot[i] = 0;
    }
    for (i = 0; i < 50; i++) {
        p->link[i] = 0;
    }
    for (i = 0; i < 18; i++) {
        p->clouds[i] = 0;
        p->cloudState[i] = 0;
        p->cloudWait[i] = 0;
        p->cloudDx[i] = 0.0f;
        p->cloudDy[i] = 0.0f;
        p->cloudAlpha[i] = 0.0f;
    }
    for (i = 0; i < 5; i++) {
        p->ringOn[i] = 0;
        p->ringTime[i] = 0.0f;
    }
    for (i = 0; i < 3; i++) {
        p->digits[i] = 0;
    }
    for (i = 0; i < 39; i++) {
        p->order[i] = 0;
    }
    return p;
}

#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#define DAYMAP_DELETE(o)            \
    if (o) {                        \
        delete (DayMap_Sprite *)(o); \
        (o) = 0;                    \
    }
/* Puts away the map of trips. */
extern "C" void *TravelMap_Destroy(DayMap *p, s32 flags) {
    if (p) {
        p->vtbl = ((u8 *)lbl_1_data_14B3C);
        s32 offset;
        s32 i;
        for (i = 0, offset = 0; i < 63; i++, offset += 4) {
            if (*(void **)((u8 *)p->tiles + offset)) {
                DAYMAP_DELETE(*(void **)((u8 *)p->tiles + offset));
            }
        }
        if (p->background) {
            DAYMAP_DELETE(p->background);
        }
        if (p->overlay) {
            DAYMAP_DELETE(p->overlay);
        }
        for (s32 i = 0, offset = 0; i < 39; i++, offset += 4) {
            if (*(void **)((u8 *)p->name + offset)) {
                DAYMAP_DELETE(*(void **)((u8 *)p->name + offset));
            }
        }
        for (s32 i = 0, offset = 0; i < 39; i++, offset += 4) {
            if (*(void **)((u8 *)p->dot + offset)) {
                DAYMAP_DELETE(*(void **)((u8 *)p->dot + offset));
            }
        }
        for (s32 i = 0, offset = 0; i < 50; i++, offset += 4) {
            if (*(void **)((u8 *)p->link + offset)) {
                DAYMAP_DELETE(*(void **)((u8 *)p->link + offset));
            }
        }
        for (s32 i = 0, offset = 0; i < 5; i++, offset += 4) {
            if (*(void **)((u8 *)p->rings + offset)) {
                DAYMAP_DELETE(*(void **)((u8 *)p->rings + offset));
            }
        }
        if (p->unkAC0) {
            DAYMAP_DELETE(p->unkAC0);
        }
        if (p->toDot) {
            DAYMAP_DELETE(p->toDot);
        }
        if (p->placeMark) {
            DAYMAP_DELETE(p->placeMark);
        }
        if (p->plane) {
            DAYMAP_DELETE(p->plane);
        }
        for (s32 i = 0, offset = 0; i < 18; i++, offset += 4) {
            if (*(void **)((u8 *)p->clouds + offset)) {
                DAYMAP_DELETE(*(void **)((u8 *)p->clouds + offset));
            }
        }
        if (p->panel) {
            DAYMAP_DELETE(p->panel);
        }
        for (s32 i = 0, offset = 0; i < 3; i++, offset += 4) {
            if (*(void **)((u8 *)p->digits + offset)) {
                DAYMAP_DELETE(*(void **)((u8 *)p->digits + offset));
            }
        }
        if (p->window) {
            DAYMAP_DELETE(p->window);
        }
        if (p->image) {
            DAYMAP_DELETE(p->image);
        }
        if (p->cursorFrame) {
            DAYMAP_DELETE(p->cursorFrame);
        }
        Picture_Destroy(p->listPicture, -1);
        ((void (*)(void *, s32))Pane_Destroy)(p->listScroll, -1);
        ((void (*)(void *, s32))Pane_Destroy)(p->listClip, -1);
        ((void (*)(void *, s32))Pane_Destroy)(p->listPane, -1);
        ListCursor_Destroy(p->placeCursor, -1);
        Node3D_Destroy(p->digitsNode, -1);
        Camera_Destroy(p->overlayCamera, -1);
        Camera_Destroy(p->camera, -1);
        Scene_Destroy(p->scene, -1);
        UpdateTask_Destroy(p, 0);
        if (flags > 0) {
            Memory_Delete(p);
        }
    }
    return p;
}

#pragma pop
#pragma cplusplus reset

/* One frame of the map of trips, by its step. */
void TravelMap_Update(DayMap *p) {
    switch (p->step) {
    case 0:
        if (TravelMap_StartView(p) != 0) {
            p->step = 1;
        }
        break;
    case 1:
        if (TravelMap_UpdateView(p) != 0) {
            p->step = 2;
        }
        break;
    case 2:
        if (TravelMap_IsMarkShown(p) != 0) {
            p->step = 3;
        }
        break;
    case 3:
        TravelMap_ReadTestButton(p);
        break;
    }
}

/* Puts the camera of the map at its first place. */
s32 TravelMap_StartView(DayMap *p) {
    TravelMap_SetCamera(p, 0.0f, 0.0f);
    return 1;
}

#define MINF(a, b) (((b) > (a)) ? (a) : (b))
#define MAXF(a, b) (((a) < (b)) ? (b) : (a))
#pragma cplusplus on
/* Moves the map: goes along the trip, or lets the user go through the list of places. */
extern "C" s32 TravelMap_UpdateView(DayMap *p) {
    if (p->viewMode == 0) {
        TravelMap_UpdateName(p, p->name[(u32)(p->selected[0] - 1)], 1);
        TravelMap_SetCamera(p, p->x, p->y);
    } else if (p->viewMode == 1) {
        if (p->isScrolling) {
            if (p->scrollTargetY != Pane_GetY(p->listScroll)) {
                Pane_AddY(p->listScroll, p->scrollStep);
                if (p->scrollStep > 0.0f) {
                    if (Pane_GetY(p->listScroll) > p->scrollTargetY) {
                        Pane_SetY(p->listScroll, p->scrollTargetY);
                    }
                } else if (p->scrollStep < 0.0f) {
                    if (Pane_GetY(p->listScroll) < p->scrollTargetY) {
                        Pane_SetY(p->listScroll, p->scrollTargetY);
                    }
                }
            }
            if (p->scrollTargetY == Pane_GetY(p->listScroll)) {
                p->isScrolling = 0;
            }
            return 0;
        }
        if (Input_IsUpPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveUp(p->placeCursor);
            TravelMap_ScrollList(p, 0.125f);
            TravelMap_GoToPlace(p, p->order[ListCursor_GetIndex(p->placeCursor)], 1);
        } else if (Input_IsDownPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveDown(p->placeCursor);
            TravelMap_ScrollList(p, 0.125f);
            TravelMap_GoToPlace(p, p->order[ListCursor_GetIndex(p->placeCursor)], 1);
        } else if (Input_IsDeletePressed(0)) {
            s32 i;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            for (i = 0; i < ListCursor_GetCount(p->placeCursor); i++) {
                if (p->selected[0] == p->order[i]) {
                    break;
                }
            }
            ListCursor_SetIndex(p->placeCursor, i);
            TravelMap_ScrollList(p, 0.125f);
            TravelMap_GoToPlace(p, p->order[ListCursor_GetIndex(p->placeCursor)], 1);
        }
        Pane_SetX(p->cursorFrame, 10.0f);
        Pane_SetY(p->cursorFrame, 19.0f + 23.8f * ListCursor_GetVisibleRow(p->placeCursor));
        ScrollBar_SetPosition(p->scrollbar, ListCursor_GetLastVisibleRow(p->placeCursor), 0);
        TravelMap_UpdateName(p, p->name[(u32)(p->order[ListCursor_GetIndex(p->placeCursor)] - 1)], 1);
        TravelMap_SetCamera(p, p->x - 75.0f, p->y);
    } else if (p->viewMode == 2) {
        switch (p->tripStep) {
        case 0: {
            s32 i;
            p->tripTimer++;
            for (i = 0; i < p->dotCount; i++) {
                if (p->tripTimer / 5 >= i) {
                    TexQuad_Show(p->link[i], 1);
                }
            }
            if (p->tripTimer % 5 == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x21B8);
            }
            if (p->tripTimer / 5 > p->dotCount) {
                Sound_PlayEffect(Engine_GetSound(), 0x21BA);
                p->tripTimer = 0;
                p->tripStep++;
            }
            break;
        }
        case 1: {
            f32 t;
            f32 s;
            f32 v;
            p->tripTimer = (p->tripTimer + 1 > 180) ? 180 : p->tripTimer + 1;
            t = p->tripTimer / 180.0f;
            Quad_SetX(p->plane, p->fromX + p->dx * t);
            Screen_SetQuadHeight(p->plane, p->fromY + p->dy * t);
            s = Math_SinFloat(3.1415927f * t);
            Quad_SetY(p->plane, 150.0f * s);
            v = MINF(1.0f, 0.5f + s);
            Quad_SetScaleX(p->plane, v);
            Quad_SetScaleY(p->plane, v);
            v = MINF(1.0f, 3.0f * s);
            Screen_SetQuadAlpha(p->plane, v);
            if (t < 0.3f) {
                TravelMap_UpdateName(p, p->name[(u32)(p->selected[0] - 1)], 1);
                TravelMap_UpdateName(p, p->name[(u32)(p->selected[1] - 1)], 0);
            } else {
                TravelMap_UpdateName(p, p->name[(u32)(p->selected[0] - 1)], 0);
                TravelMap_UpdateName(p, p->name[(u32)(p->selected[1] - 1)], 1);
            }
            if (p->tripTimer >= 180) {
                p->tripStep++;
            }
            break;
        }
        case 2:
            if (p->loopTrips) {
                TravelMap_PickNextTrip(p);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x21B9);
                p->hideMark = 0;
                p->tripStep++;
            }
            break;
        }
        for (s32 i = 0; i < p->dotCount; i++) {
            if (TexQuad_IsVisible(p->link[i])) {
                f32 v = Quad_GetScaleX(p->link[i]) - 0.05f;
                v = MAXF(v, 1.0f);
                Quad_SetScaleX(p->link[i], v);
                Quad_SetScaleY(p->link[i], v);
            }
        }
        TravelMap_SetCamera(p, Quad_GetX(p->plane), Screen_GetQuadHeight(p->plane));
    }
    TravelMap_UpdateMark(p);
    TravelMap_UpdateRings(p, p->toX, p->toY);
    TravelMap_UpdateClouds(p);
    TravelMap_TurnDigits(p);
    return 0;
}

#pragma cplusplus reset

#pragma dont_inline on
f32 Quad_GetScaleX(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x1C0);
}

f32 Quad_GetX(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x1A0);
}

f32 Screen_GetQuadHeight(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x1A8);
}

/* Tells whether the mark of the place has finished growing. */
s32 TravelMap_IsMarkShown(DayMap *p) {
    TravelMap_UpdateMark(p);
    return Quad_GetScaleX(p->placeMark) >= 1.0f;
}

s32 Engine_GetPad(void);
void **PadManager_GetMergedPad(s32, s32);
#pragma cplusplus on
class D2754_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(s32);
};
/* Reads a button of the controller and does nothing with it. */
extern "C" s32 TravelMap_ReadTestButton(void *arg0) {
    D2754_Obj *object = (D2754_Obj *)PadManager_GetMergedPad(Engine_GetPad(), 0);
    object->vf18(6);
    return 1;
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
/* Moves the map to one place and shows its name. */
extern "C" void TravelMap_GoToPlace(DayMap *p, s32 sel, s32 moving) {
    f32 x;
    f32 y;
    x = TravelMap_GetPlaceX(p, sel);
    y = TravelMap_GetPlaceY(p, sel);
    if (moving == 0) {
        p->fromX = p->toX = x;
        p->fromY = p->toY = y;
    }
    { s32 i;
    for (i = 0; i < 50; i++) {
        TexQuad_Show(p->link[i], 0);
    } }
    { s32 i;
    for (i = 0; i < 39; i++) {
        Screen_SetQuadAlpha(p->name[i], 0.0f);
        if (sel - 1 == i) {
            TexQuad_Show(p->name[i], 1);
        } else {
            TexQuad_Show(p->name[i], 0);
        }
    }
    }
    Quad_SetScaleX(p->name[(u32)(sel - 1)], 1.5f);
    Quad_SetScaleY(p->name[(u32)(sel - 1)], 1.5f);
    TexQuad_Show(p->plane, 0);
    if (moving == 0) {
        TexQuad_Show(p->unkAC0, 0);
        TexQuad_Show(p->toDot, 1);
        Quad_SetX(p->toDot, x);
        Screen_SetQuadHeight(p->toDot, y);
    } else {
        TexQuad_Show(p->unkAC0, 1);
        Quad_SetX(p->unkAC0, x);
        Screen_SetQuadHeight(p->unkAC0, y);
    }
    p->x = x;
    p->y = y;
    p->tripStep = 0;
    p->tripTimer = 0;
    p->hideMark = 0;
    if (moving == 0) {
        s32 idx = 0;
        s32 i;
        for (i = 0; p->order[i] != 0; i++) {
            if (sel == p->order[i]) {
                idx = i;
                break;
            }
        }
        ListCursor_SetIndex(p->placeCursor, idx);
        TravelMap_ScrollList(p, 0.125f);
        Pane_SetY(p->listScroll, p->scrollTargetY);
        ScrollBar_SetPosition(p->scrollbar, ListCursor_GetLastVisibleRow(p->placeCursor), 1);
    } else {
        Screen_SetQuadAlpha(p->name[(u32)(sel - 1)], 1.0f);
    }
    p->hideMark = p->selected[0] != sel;
    if (p->viewMode == 1) {
        ((DayMap_Panel *)p->listPane)->setVisible(1);
    } else {
        ((DayMap_Panel *)p->listPane)->setVisible(0);
    }
}

/* Lays the dots of a trip from one place to another. */
extern "C" void TravelMap_LayTrip(DayMap *p, s32 from, s32 to) {
    f32 dx;
    f32 dy;
    f32 len;
    p->fromX = TravelMap_GetPlaceX(p, from);
    p->fromY = TravelMap_GetPlaceY(p, from);
    p->toX = TravelMap_GetPlaceX(p, to);
    p->toY = TravelMap_GetPlaceY(p, to);
    dx = p->dx = p->toX - p->fromX;
    dy = p->dy = p->toY - p->fromY;
    len = Math_Sqrt(dx * dx + dy * dy);
    if (0.0f != len) {
        f32 inv = 1.0f / len;
        dx = p->dx * inv;
        dy = p->dy * inv;
    }
    p->dotCount = 0;
    for (s32 i = 0; i < 50; i++) {
        Quad_SetX(p->link[i], p->fromX + 30.0f * dx * i);
        Screen_SetQuadHeight(p->link[i], p->fromY + 30.0f * dy * i);
        Quad_SetScaleX(p->link[i], 2.0f);
        Quad_SetScaleY(p->link[i], 2.0f);
        if (Math_Sqrt(30.0f * dx * i * (30.0f * dx * i) + 30.0f * dy * i * (30.0f * dy * i)) < len) {
            p->dotCount++;
        }
        TexQuad_Show(p->link[i], 0);
    }
    for (s32 i = 0; i < 39; i++) {
        if (from - 1 == i || to - 1 == i) {
            TexQuad_Show(p->name[i], 1);
        } else {
            TexQuad_Show(p->name[i], 0);
        }
    }
    Quad_SetScaleX(p->name[(u32)(from - 1)], 1.5f);
    Quad_SetScaleY(p->name[(u32)(from - 1)], 1.5f);
    Quad_SetScaleX(p->name[(u32)(to - 1)], 1.0f);
    Quad_SetScaleY(p->name[(u32)(to - 1)], 1.0f);
    if (dx >= 0.0f) {
        TexQuad_SetTexelRect(p->plane, 128, 0, 0, 128);
    } else {
        TexQuad_SetTexelRect(p->plane, 0, 0, 128, 128);
    }
    Quad_SetX(p->plane, p->fromX);
    Screen_SetQuadHeight(p->plane, p->fromY);
    Quad_SetScaleX(p->plane, 0.5f);
    Quad_SetScaleY(p->plane, 0.5f);
    Screen_SetQuadAlpha(p->plane, 0.0f);
    TexQuad_Show(p->plane, 1);
    TexQuad_Show(p->unkAC0, 1);
    Quad_SetX(p->unkAC0, p->fromX);
    Screen_SetQuadHeight(p->unkAC0, p->fromY);
    TexQuad_Show(p->toDot, 1);
    Quad_SetX(p->toDot, p->toX);
    Screen_SetQuadHeight(p->toDot, p->toY);
    p->x = p->fromX;
    p->y = p->fromY;
    p->tripStep = 0;
    p->tripTimer = 0;
    p->hideMark = 1;
    ((DayMap_Panel *)p->listPane)->setVisible(0);
}

#pragma cplusplus reset
extern f64 sqrt(f64);
/* Gives the square root of a number. */
f32 Math_Sqrt(f32 arg0) {
    return sqrt(arg0);
}

/* Starts the map on one place, still or with the list to choose. */
void TravelMap_ShowPlace(DayMap *p, s32 day, s32 scroll) {
    p->selected[0] = day;
    p->selected[1] = day;
    p->loopTrips = 0;
    p->viewMode = scroll != 0;
    TravelMap_GoToPlace(p, day, 0);
    if (p->placeMark != 0) {
        TexQuad_Show(p->placeMark, 1);
    }
}

/* Starts the map with a trip between two places. */
void TravelMap_ShowTrip(DayMap *p, s32 from, s32 to, u8 loop) {
    p->selected[0] = from;
    p->selected[1] = to;
    p->loopTrips = loop;
    p->viewMode = 2;
    TravelMap_LayTrip(p, from, to);
    if (p->placeMark != 0) {
        TexQuad_Show(p->placeMark, 0);
    }
}

#pragma cplusplus on
/* Shows or hides three small pictures that turn over the map. */
extern "C" void TravelMap_ShowTurningDigits(u8 *arg0, unsigned int arg1) {
    s32 i;
    if (arg1 != Node_IsVisible(arg0 + 0xB20)) {
        *(f32 *)(arg0 + 0x11F0) = 0.0f;
        ((D2EC8_Obj *)(arg0 + 0xB20))->vf10(arg1);
        for (i = 0; i < 3; i++) {
            Screen_SetQuadTiltX(*(void **)(arg0 + 0xC14), 0.0f);
            arg0 += 4;
        }
    }
}
#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off
/* Points the camera of the map to a place. */
void TravelMap_SetCamera(void *arg0, f32 arg1, f32 arg2) {
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    Camera_SetEye((u8 *)arg0 + 0x140, Math_SetVec4(a, arg1, 1e+03f, 9e+02f + arg2));
    Camera_SetTarget((u8 *)arg0 + 0x140, Math_SetVec4(b, arg1, 0.0f, arg2 - 1e+02f));
}
#pragma pop
/* Makes the rings grow and fade around the place where the trip ends. */
void TravelMap_UpdateRings(DayMap *p, f32 x, f32 y) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (p->ringOn[i] == 0 && p->ringWait == 0) {
            TexQuad_Show(p->rings[i], 1);
            Quad_SetX(p->rings[i], x);
            Screen_SetQuadHeight(p->rings[i], y);
            Quad_SetScaleX(p->rings[i], 0.0f);
            Quad_SetScaleY(p->rings[i], 0.0f);
            Screen_SetQuadDepthScale(p->rings[i], 0.0f);
            Screen_SetQuadAlpha(p->rings[i], 1.0f);
            p->ringOn[i] = 1;
            p->ringTime[i] = 0.0f;
            p->ringWait = 30;
        }
        if (p->ringOn[i] == 1) {
            if (p->ringTime[i] > 1.0f) {
                TexQuad_Show(p->rings[i], 0);
                p->ringOn[i] = 0;
                p->ringTime[i] = 1.0f;
            }
            Quad_SetScaleX(p->rings[i], 1.0f + 2.0f * p->ringTime[i]);
            Quad_SetScaleY(p->rings[i], 1.0f + 2.0f * p->ringTime[i]);
            Screen_SetQuadDepthScale(p->rings[i], 1.0f + 2.0f * p->ringTime[i]);
            Screen_SetQuadAlpha(p->rings[i], 1.0f - p->ringTime[i]);
            p->ringTime[i] += 0.01f;
        }
    }
    if (--p->ringWait < 0) {
        p->ringWait = 0;
    }
}

/* Sets the size of a flat picture of a scene in depth. */
void Screen_SetQuadDepthScale(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x1C8) = arg1;
    Node3D_SetChanged((u8 *)arg0 + 0x160, 1);
}

#pragma dont_inline on
/* Moves the clouds over the map. */
void TravelMap_UpdateClouds(DayMap *p) {
    s32 i;
    for (i = 0; i < 18; i++) {
        switch (p->cloudState[i]) {
        case 0:
            if (p->cloudWait[i] == 0) {
                p->cloudWait[i] = Random_GetRange(300, 900);
                p->cloudDx[i] = -Random_GetFloatRange(0.1f, 0.5f);
                p->cloudDy[i] = 0.0f;
                p->cloudAlpha[i] = Random_GetFloatRange(0.5f, 1.0f);
                TexQuad_Show(p->clouds[i], 1);
                Screen_SetQuadAlpha(p->clouds[i], 0.0f);
                Quad_SetX(p->clouds[i], Random_GetFloatRange(-1944.0f, 714.0f));
                Screen_SetQuadHeight(p->clouds[i], Random_GetFloatRange(-624.0f, 336.0f));
                Quad_SetY(p->clouds[i], 1e+01f);
                Quad_SetScaleX(p->clouds[i], Random_GetFloatRange(0.5f, 1.0f));
                Quad_SetScaleY(p->clouds[i], Random_GetFloatRange(0.4f, 1.0f));
                p->cloudState[i] = 1;
            }
            break;
        case 1:
            Quad_SetX(p->clouds[i], p->cloudDx[i] + Quad_GetX(p->clouds[i]));
            Screen_SetQuadHeight(p->clouds[i], p->cloudDy[i] + Screen_GetQuadHeight(p->clouds[i]));
            Screen_SetQuadAlpha(p->clouds[i], 0.001f + fn_1_CF020(p->clouds[i]));
            if (fn_1_CF020(p->clouds[i]) > p->cloudAlpha[i]) {
                Screen_SetQuadAlpha(p->clouds[i], p->cloudAlpha[i]);
                p->cloudState[i] = 2;
            }
            break;
        case 2:
            Quad_SetX(p->clouds[i], p->cloudDx[i] + Quad_GetX(p->clouds[i]));
            Screen_SetQuadHeight(p->clouds[i], p->cloudDy[i] + Screen_GetQuadHeight(p->clouds[i]));
            if (--p->cloudWait[i] < 0) {
                p->cloudWait[i] = 0;
                p->cloudState[i] = 3;
            }
            break;
        case 3:
            Quad_SetX(p->clouds[i], p->cloudDx[i] + Quad_GetX(p->clouds[i]));
            Screen_SetQuadHeight(p->clouds[i], p->cloudDy[i] + Screen_GetQuadHeight(p->clouds[i]));
            Screen_SetQuadAlpha(p->clouds[i], fn_1_CF020(p->clouds[i]) - 0.001f);
            if (fn_1_CF020(p->clouds[i]) < 0.0f) {
                Screen_SetQuadAlpha(p->clouds[i], 0.0f);
                p->cloudState[i] = 0;
            }
            break;
        }
    }
}

#pragma dont_inline reset
#pragma push
#pragma dont_inline on
/* Makes the mark of the place shrink and grow when the map moves. */
void TravelMap_UpdateMark(DayMap *p) {
    f32 v;
    if (p->hideMark) {
        v = Quad_GetScaleX(p->placeMark) - 0.1f;
        if (v < 0.0f) {
            TexQuad_Show(p->placeMark, 0);
            v = 0.0f;
        }
        Quad_SetScaleX(p->placeMark, v);
        Quad_SetScaleY(p->placeMark, v);
        Screen_SetQuadDepthScale(p->placeMark, v);
        Quad_SetX(p->placeMark, p->fromX);
        Screen_SetQuadHeight(p->placeMark, p->fromY);
    } else {
        TexQuad_Show(p->placeMark, 1);
        v = 0.1f + Quad_GetScaleX(p->placeMark);
        if (v > 1.0f) {
            v = 1.0f;
        }
        Quad_SetScaleX(p->placeMark, v);
        Quad_SetScaleY(p->placeMark, v);
        Screen_SetQuadDepthScale(p->placeMark, v);
        Quad_SetX(p->placeMark, p->toX);
        Screen_SetQuadHeight(p->placeMark, p->toY);
    }
}

#pragma pop
#pragma cplusplus on
/* Turns the three small pictures over the map one after another. */
extern "C" void TravelMap_TurnDigits(DayMap *p) {
    if (Node_IsVisible(p->digitsNode)) {
        f32 v = p->digitsTimer + 1.0f;
        if (v > 180.0f) {
            v = 0.0f;
        }
        p->digitsTimer = v;
        for (s32 i = 0; i < 3; i++) {
            f32 t = p->digitsTimer - 60.0f * i;
            f32 a;
            if (t >= 60.0f) {
                t = 60.0f;
            }
            if (t <= 0.0f) {
                t = 0.0f;
            }
            a = 6.2831855f * (t / 60.0f);
            if (a >= 3.1415927f) {
                a -= 6.2831855f;
            }
            if (a < -3.1415927f) {
                a += 6.2831855f;
            }
            Screen_SetQuadTiltX(p->digits[i], a);
        }
    }
}

#pragma cplusplus reset
/* Picks at random the next trip, never between two ballparks of the same city. */
void TravelMap_PickNextTrip(DayMap *p) {
    s32 *sel = p->selected;
    sel[0] = sel[1];
    while (sel[0] == sel[1]) {
        sel[1] = Random_GetRange(1, 40);
        if ((sel[0] == 3 && sel[1] == 17) ||
            (sel[0] == 17 && sel[1] == 3) ||
            (sel[0] == 6 && sel[1] == 20) ||
            (sel[0] == 20 && sel[1] == 6) ||
            (sel[0] == 11 && sel[1] == 28) ||
            (sel[0] == 28 && sel[1] == 11) ||
            (sel[0] == 12 && sel[1] == 30) ||
            (sel[0] == 30 && sel[1] == 12) ||
            (sel[0] == 33 && sel[1] == 38) ||
            (sel[0] == 38 && sel[1] == 33) ||
            (sel[0] == 31 && sel[1] == 39) ||
            (sel[0] == 39 && sel[1] == 31) ||
            (sel[0] == 36 && sel[1] == 25) ||
            (sel[0] == 25 && sel[1] == 36) ||
            (sel[0] == 37 && sel[1] == 27) ||
            (sel[0] == 27 && sel[1] == 37)) {
            sel[1] = p->selected[0];
        }
    }
    TravelMap_LayTrip(p, p->selected[0], p->selected[1]);
}

/* Tells how far to the right a place is on the map. */
f32 TravelMap_GetPlaceX(void *map, s32 day) {
    D38CC_Pos *p = &lbl_1_data_14968[day - 1];
    return 2.0f * p->x - 512.0f;
}

/* Tells how far down a place is on the map. */
f32 TravelMap_GetPlaceY(void *map, s32 day) {
    s32 idx = day - 1;
    return 2.0f * lbl_1_data_14968[idx].y - 512.0f;
}

/* Makes the name of a place grow and appear, or shrink and go away. */
void TravelMap_UpdateName(void *arg0, void *obj, s32 show) {
    f32 v;
    f32 t;
    if (show) {
        t = 0.02f + Quad_GetScaleX(obj);
        v = (t > 1.5f) ? 1.5f : t;
        Quad_SetScaleX(obj, v);
        Quad_SetScaleY(obj, v);
        t = 0.02f + fn_1_CF020(obj);
        v = (t > 1.0f) ? 1.0f : t;
        Screen_SetQuadAlpha(obj, v);
    } else {
        t = Quad_GetScaleX(obj) - 0.02f;
        v = (t < 1.0f) ? 1.0f : t;
        Quad_SetScaleX(obj, v);
        Quad_SetScaleY(obj, v);
        t = fn_1_CF020(obj) - 0.01f;
        v = (t < 0.0f) ? 0.0f : t;
        Screen_SetQuadAlpha(obj, v);
    }
    TexQuad_Show(obj, v ? 1 : 0);
}

/* Starts to slide the list of places to where the cursor is. */
void TravelMap_ScrollList(DayMap *p, f32 speed) {
    f32 pos = Pane_GetY(p->listScroll);
    s32 row = ListCursor_GetFirstRow(p->placeCursor);
    p->scrollTargetY = -(23.8f * row);
    p->isScrolling = 1;
    p->scrollStep = speed * (p->scrollTargetY - pos);
}
#pragma pop

typedef struct D3B24_Vec { f32 v[3]; } __attribute__((aligned(16))) D3B24_Vec;
typedef struct D3B24_Rect { f32 v[4]; } __attribute__((aligned(16))) D3B24_Rect;
#pragma push
#pragma cplusplus on
#pragma inline_depth(0)
#pragma fp_contract off
/* Builds the map: ground, names, dots, plane, clouds and the list of places. */
extern "C" void TravelMap_Build(DayMap *sp) {
    u8 *p = (u8 *)sp;
    D3B24_State *self = (D3B24_State *)sp;
    D3B24_Vec eye;
    D3B24_Vec target;
    D3B24_Vec up;
    D3B24_Color cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    f32 x, y;
    void *tex;
    void *pal;
    s32 i;
    void *pal2;
    void *tex2;

    Screen_AttachNode(p + 0x40, *(void **)(p + 0x6C0));
    Screen_AttachNode(p + 0x140, p + 0x40);
    Camera_SetLookAt(p + 0x140, Math_SetVec4(eye.v, 0.0f, 1000.0f, 900.0f),
                Math_SetVec4(target.v, 0.0f, 0.0f, -100.0f), Math_SetVec4(up.v, 0.0f, 1.0f, 0.0f));
    Screen_AttachNode(p + 0x400, p + 0x40);

    {
        tex = FileData_LoadTexture(0x7C6, 0x4014A9A0);
        pal = FileData_LoadPalette(0x7C6, 0x4014A9C4);
        for (i = 0; i < 63; i++) {
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            sp->tiles[i] = TexQuad_New(p + 0x140, tex, pal, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(sp->tiles[i], 256.0f, 256.0f);
            TexQuad_SetTexelRect(sp->tiles[i], 0, 0, 128, 128);
            Quad_SetX(sp->tiles[i], 256.0f * (i % 9) - 1400.0f);
            Quad_SetY(sp->tiles[i], -400.0f);
            Screen_SetQuadHeight(sp->tiles[i], 512.0f - 256.0f * (i / 9));
            Screen_SetQuadTiltX(sp->tiles[i], -1.5707964f);
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x4014EBE0);
        pal2 = FileData_LoadPalette(0x7C6, 0x4018EE20);
        {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->background = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(self->background, 1024.0f, 1024.0f);
            TexQuad_SetTexelRect(self->background, 0, 0, 512, 512);
            Screen_SetQuadTiltX(self->background, -1.5707964f);
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x4018EE40);
        pal2 = FileData_LoadPalette(0x7C6, 0x40193080);
        {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->overlay = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(self->overlay, 256.0f, 256.0f);
            TexQuad_SetTexelRect(self->overlay, 0, 0, 128, 128);
            Screen_SetQuadTiltX(self->overlay, -1.5707964f);
            Quad_SetX(self->overlay, -1020.0f);
            Screen_SetQuadHeight(self->overlay, 140.0f);
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x40148A20);
        pal2 = FileData_LoadPalette(0x7C6, 0x40149060);
        for (i = 0; i < 39; i++) {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            sp->dot[i] = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(sp->dot[i], 20.0f, 20.0f);
            TexQuad_SetTexelRect(sp->dot[i], 0, 0, 32, 32);
            x = TravelMap_GetPlaceX(p, i + 1);
            y = TravelMap_GetPlaceY(p, i + 1);
            Quad_SetX(sp->dot[i], x);
            Screen_SetQuadHeight(sp->dot[i], y);

            if ((u32)i <= 29 && (self->flags & 1)) {
                TexQuad_Show(sp->dot[i], 1);
            } else if (i == 30 && (self->flags & 2)) {
                TexQuad_Show(sp->dot[i], 1);
            } else if (i == 31 && (self->flags & 4)) {
                TexQuad_Show(sp->dot[i], 1);
            } else if (i == 32 && (self->flags & 8)) {
                TexQuad_Show(sp->dot[i], 1);
            } else if (i == 33 && (self->flags & 16)) {
                TexQuad_Show(sp->dot[i], 1);
            } else if (i == 34 && (self->flags & 16)) {
                TexQuad_Show(sp->dot[i], 1);
            } else if (i == 35 && (self->flags & 64)) {
                TexQuad_Show(sp->dot[i], 1);
            } else if (i == 36 && (self->flags & 128)) {
                TexQuad_Show(sp->dot[i], 1);
            } else if ((u32)(i - 37) <= 1 && (self->flags & 32)) {
                TexQuad_Show(sp->dot[i], 1);
            } else {
                TexQuad_Show(sp->dot[i], 0);
            }
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x401494C0);
        pal2 = FileData_LoadPalette(0x7C6, 0x40149720);
        for (i = 0; i < 50; i++) {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            sp->link[i] = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(sp->link[i], 16.0f, 16.0f);
            TexQuad_SetTexelRect(sp->link[i], 0, 0, 32, 32);
            TexQuad_Show(sp->link[i], 0);
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x40148A20);
        pal2 = FileData_LoadPalette(0x7C6, 0x40149280);
        {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->unkAC0 = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(self->unkAC0, 32.0f, 32.0f);
            TexQuad_SetTexelRect(self->unkAC0, 0, 0, 32, 32);
            TexQuad_Show(self->unkAC0, 0);
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x40148A20);
        pal2 = FileData_LoadPalette(0x7C6, 0x401494A0);
        {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->toDot = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(self->toDot, 32.0f, 32.0f);
            TexQuad_SetTexelRect(self->toDot, 0, 0, 32, 32);
            TexQuad_Show(self->toDot, 0);
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x40149740);
        pal2 = FileData_LoadPalette(0x7C6, 0x4014A980);
        for (i = 0; i < 5; i++) {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            sp->rings[i] = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(sp->rings[i], 32.0f, 32.0f);
            TexQuad_SetTexelRect(sp->rings[i], 0, 0, 64, 64);
            TexQuad_Show(sp->rings[i], 0);
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x401930A0);
        pal2 = FileData_LoadPalette(0x7C6, 0x401972E0);
        {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->placeMark = TexQuad_New(p + 0x140, tex2, pal2, 0x22,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(self->placeMark, 100.0f, 100.0f);
            TexQuad_SetTexelRect(self->placeMark, 0, 0, 128, 128);
            TexQuad_SetMode(self->placeMark, 224);
            Quad_SetX(self->placeMark, self->x);
            Quad_SetY(self->placeMark, -20.0f);
            Screen_SetQuadHeight(self->placeMark, self->y);
            TexQuad_Show(self->placeMark, 0);
        }
    }

    {
        for (i = 0; i < 39; i++) {
            D3B24_Color d, c, b, a;
            tex2 = FileData_LoadTexture(0x7C6, ((const u32 *)lbl_1_data_14AA0)[i]);
            pal2 = FileData_LoadPalette(0x7C6, 0x401BB7E0);
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            sp->name[i] = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(sp->name[i], 256.0f, 32.0f);
            TexQuad_SetTexelRect(sp->name[i], 0, 0, 512, 64);
            TexQuad_SetMode(sp->name[i], 224);
            x = TravelMap_GetPlaceX(p, i + 1);
            y = TravelMap_GetPlaceY(p, i + 1);
            Quad_SetX(sp->name[i], x);
            Quad_SetY(sp->name[i], -50.0f);
            Screen_SetQuadHeight(sp->name[i], y);
            Screen_SetQuadAlpha(sp->name[i], 0.0f);
            if (self->selected[0] - 1 == i || self->selected[1] - 1 == i) {
                TexQuad_Show(sp->name[i], 1);
            } else {
                TexQuad_Show(sp->name[i], 0);
            }
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x40197300);
        pal2 = FileData_LoadPalette(0x7C6, 0x4019B540);
        {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->plane = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(self->plane, 100.0f, 100.0f);
            TexQuad_SetTexelRect(self->plane, 0, 0, 128, 128);
            TexQuad_SetMode(self->plane, 224);
            Quad_SetX(self->plane, self->x);
            Screen_SetQuadHeight(self->plane, self->y);
            TexQuad_Show(self->plane, 0);
        }
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x401BB800);
        pal2 = FileData_LoadPalette(0x7C6, 0x401BFA40);
        for (i = 0; i < 18; i++) {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            sp->clouds[i] = TexQuad_New(p + 0x140, tex2, pal2, 0x12,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetSize(sp->clouds[i], 256.0f, 256.0f);
            TexQuad_SetTexelRect(sp->clouds[i], 0, 0, 128, 128);
            TexQuad_SetMode(sp->clouds[i], 224);
            TexQuad_Show(sp->clouds[i], 0);
        }

        Screen_AttachNode(p + 0xB20, p + 0x400);
        Node3D_SetY(p + 0xB20, 120.0f);
        ((D2EC8_Obj *)(p + 0xB20))->vf10(0);
    }

    {
        tex2 = FileData_LoadTexture(0x7C6, 0x401BFA60);
        pal2 = FileData_LoadPalette(0x7C6, 0x401C3CA0);
        {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->panel = TexQuad_New(p + 0xB20, tex2, pal2, 0x11,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->panel, 0);
            TexQuad_SetSize(self->panel, 211.0f, 42.0f);
            TexQuad_SetTexelRect(self->panel, 0, 0, 211, 42);
            Quad_SetX(self->panel, -143.0f);
        }

        for (i = 0; i < 3; i++) {
            D3B24_Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            sp->digits[i] = TexQuad_New(p + 0xB20, tex2, pal2, 0x11,
                &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(sp->digits[i], 0);
            TexQuad_SetSize(sp->digits[i], 25.0f, 42.0f);
            TexQuad_SetTexelRect(sp->digits[i], 211, 0, 236, 42);
            Quad_SetX(sp->digits[i], 68.0f + 25.0f * i);
        }
    }

    {
        s32 count, row, top;
        s32 j;

        count = 0;
        for (j = 0; j < 30; j++) {
            if (self->flags & 1) {
                sp->order[j] = j + 1;
                count++;
            }
        }
        if (self->flags & 2) {
            self->order[count++] = 31;
        }
        if (self->flags & 4) {
            self->order[count++] = 32;
        }
        if (self->flags & 8) {
            self->order[count++] = 33;
        }
        if (self->flags & 16) {
            self->order[count++] = 34;
        }
        if (self->flags & 64) {
            self->order[count++] = 35;
        }
        if (self->flags & 128) {
            self->order[count++] = 36;
        }
        if (self->flags & 256) {
            self->order[count++] = 37;
        }
        if (self->flags & 32) {
            self->order[count] = 38;
            count++;
            self->order[count] = 39;
            count++;
        }

        ListCursor_SetOrientation(p + 0xC20, 0);
        fn_1_C7D24(p + 0xC20, 0);
        fn_1_C7D2C(p + 0xC20, 0);
        ListCursor_SetScrollByLine(p + 0xC20, 1);
        ListCursor_SetCount(p + 0xC20, count);
        ListCursor_SetColumns(p + 0xC20, count);
        ListCursor_SetVisibleColumns(p + 0xC20, 1);
        {
            u8 *list = p + 0xC20;
            s32 visible = 10;
            if (count <= 10) {
                visible = count;
            }
            ListCursor_SetVisibleRows(list, visible);
        }
        ListCursor_SetIndex(p + 0xC20, 0);
        Screen_AttachNode(p + 0xCA0, p + 0x400);
        Pane_SetPosXY(p + 0xCA0, 5.0f, 100.0f);
        self->window = Screen_CreatePanel(p + 0xCA0, 0);
        Pane_SetRoot(self->window, 0);
        ((D3B24_Window *)self->window)->vf3C(160.0f, 280.0f);

        Screen_AttachNode(p + 0xD80, p + 0xCA0);
        Pane_SetRoot(p + 0xD80, 0);
        Pane_SetClipping(p + 0xD80, 1);
        Pane_SetRectTransformed(p + 0xD80, 1);
        {
            D3B24_Rect rect;
            Pane_SetTreeRect(p + 0xD80, Math_SetRect(rect.v, 0.0f, 20.0f, 160.0f, 257.0f));
        }
        Screen_AttachNode(p + 0xE60, p + 0xD80);
        Pane_SetRoot(p + 0xE60, 0);
        self->textures[0] = FileData_LoadTexture(0x7C6, 0x4019B560);
        self->textures[1] = FileData_LoadTexture(0x7C6, 0x401389E0);
        self->palette = FileData_LoadPalette(0x7C6, 0x401BB5C0);
        self->image = Surf_Create(2, p + 0xC8C, 1, p + 0xC94, 6);

        row = 0;
        top = 0;
        if (self->flags & 1) {
            Surf_SetQuadTexture(self->image, row, 0);
            Surf_SetQuadUv(self->image, row, 0, 0, 256, 1020);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 1020);
            row++;
            top += 1020;
        }
        if (self->flags & 2) {
            Surf_SetQuadTexture(self->image, row, 1);
            Surf_SetQuadUv(self->image, row, 0, 0, 256, 34);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 34);
            row++;
            top += 34;
        }
        if (self->flags & 4) {
            Surf_SetQuadTexture(self->image, row, 1);
            Surf_SetQuadUv(self->image, row, 0, 34, 256, 68);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 34);
            row++;
            top += 34;
        }
        if (self->flags & 8) {
            Surf_SetQuadTexture(self->image, row, 1);
            Surf_SetQuadUv(self->image, row, 0, 102, 256, 136);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 34);
            row++;
            top += 34;
        }
        if (self->flags & 16) {
            Surf_SetQuadTexture(self->image, row, 1);
            Surf_SetQuadUv(self->image, row, 0, 68, 256, 102);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 34);
            row++;
            top += 34;
        }
        if (self->flags & 64) {
            Surf_SetQuadTexture(self->image, row, 1);
            Surf_SetQuadUv(self->image, row, 0, 204, 256, 238);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 34);
            row++;
            top += 34;
        }
        if (self->flags & 128) {
            Surf_SetQuadTexture(self->image, row, 1);
            Surf_SetQuadUv(self->image, row, 0, 238, 256, 272);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 34);
            row++;
            top += 34;
        }
        if (self->flags & 256) {
            Surf_SetQuadTexture(self->image, row, 1);
            Surf_SetQuadUv(self->image, row, 0, 272, 256, 306);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 34);
            row++;
            top += 34;
        }
        if (self->flags & 32) {
            Surf_SetQuadTexture(self->image, row, 1);
            Surf_SetQuadUv(self->image, row, 0, 136, 256, 204);
            Surf_SetQuadRect(self->image, row, 0, top, 256, top + 68);
            row++;
            top += 68;
        }
        Surf_SetQuadCount(self->image, row);
        Screen_AttachNode(p + 0xF50, p + 0xE60);
        Pane_SetRoot(p + 0xF50, 0);
        Picture_SetData(p + 0xF50, fn_1_B9BC8(self->image));
        Picture_SetLinearFilter(p + 0xF50, 1);
        Pane_SetPosXY(p + 0xF50, -20.0f, 20.0f);
        Pane_SetScaleXY(p + 0xF50, 0.7f, 0.7f);
        self->scrollbar = ScrollBar_Add(p, p + 0xCA0, count, (count > 10) ? 10 : count, 0, 238, 0, 1, 0.125f);
        ScrollBar_SetPos(self->scrollbar, 135.0f, 20.0f);
        self->cursorFrame = CursorFrame_New(p + 0xCA0, 0);
        Pane_SetRoot(self->cursorFrame, 0);
        CursorFrame_SetKind(self->cursorFrame, 0);
        CursorFrame_SetSize(self->cursorFrame, 120.0f, 24.0f);
    }
}
#pragma pop
void Surf_SetQuadTexture(void *arg0, int arg1, u8 arg2) {
    u8 *base = *(u8 **)((u8 *)arg0 + 0x18);
    (base + arg1 * 0x1C)[0x18] = arg2;
}

/* Prepares a job that reads or writes one part of the saved game. */
void *SaveJob_Create(void *arg0) {
    u8 *p = arg0;
    UpdateTask_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_14B80);
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0x10;
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x4C) = 0;
    *(s32 *)(p + 0x50) = 0;
    *(s32 *)(p + 0x54) = 0;
    *(s32 *)(p + 0x58) = 0;
    p[0x64] = 0;
    p[0x65] = 0;
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x60) = 0;
    return p;
}

/* Puts away a save job. */
void* SaveJob_Destroy(void* arg0, int arg1) {
    void* object = arg0;
    int deleting = arg1;
    if ((s32)arg0 != 0) {
        UpdateTask_Destroy(object, 0);
        if (deleting > 0) Memory_Delete(object);
    }
    return object;
}
#pragma push
#pragma cplusplus  on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void SaveJob_WaitWrite(D5DE0_Obj *);
extern "C" void SaveJob_WaitRead(D5DE0_Obj *);
struct X38D5BC0 { u8 pad[0x38]; s32 x38; };
struct V5BC0 : public D5DE0_Obj {
    virtual void v70();
    virtual void v74();
};
extern "C" void MainSavePort_StartRead(void *, s32, s32, s32);
extern u8 lbl_1_bss_7328[];
static inline int Busy5BC0(V5BC0 *p) {
    int busy = 0; if ((*(X38D5BC0 **)((u8 *)p + 0x38))->x38 != 4 || lbl_1_bss_7328[0] != 0) busy = 1; return busy;
}
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void UpdateTask_TryCast(void);
extern u8 lbl_1_rodata_C6F0[];
extern u8 lbl_1_rodata_C760[];
extern u8 lbl_1_rodata_C7C8[];
extern u8 lbl_1_rodata_C844[];
extern u8 lbl_1_rodata_C8E8[];
extern u8 lbl_1_rodata_C958[];
extern u8 lbl_1_rodata_C990[];
extern u8 lbl_1_rodata_CA00[];
extern u8 lbl_1_rodata_CA3C[];
extern u8 lbl_1_rodata_CA9C[];
extern u8 lbl_1_rodata_CB08[];
extern u8 lbl_1_rodata_CB80[];
extern u8 lbl_1_rodata_CBF0[];
extern u8 lbl_1_rodata_CC88[];
extern u8 lbl_1_rodata_CD18[];
void * lbl_1_data_14928[16] = {
    (void *)&lbl_1_rodata_C6F0, (void *)&lbl_1_rodata_C760, (void *)&lbl_1_rodata_C7C8, (void *)&lbl_1_rodata_C844,
    (void *)&lbl_1_rodata_C8E8, (void *)&lbl_1_rodata_C958, (void *)&lbl_1_rodata_C990, (void *)&lbl_1_rodata_CA00,
    (void *)&lbl_1_rodata_CA3C, (void *)&lbl_1_rodata_CA9C, (void *)&lbl_1_rodata_CB08, (void *)&lbl_1_rodata_CB80,
    (void *)&lbl_1_rodata_CBF0, (void *)&lbl_1_rodata_CC88, (void *)&lbl_1_rodata_CD18, 0
};
D38CC_Pos lbl_1_data_14968[39] = {
    { 410.0f, 206.0f },
    { 435.0f, 155.0f },
    { 425.0f, 175.0f },
    { 387.0f, 323.0f },
    { 371.0f, 158.0f },
    { 307.0f, 199.0f },
    { 360.0f, 194.0f },
    { 345.0f, 176.0f },
    { 268.0f, 238.0f },
    { 263.0f, 163.0f },
    { 58.0f, 270.0f },
    { 37.0f, 239.0f },
    { 61.0f, 143.0f },
    { 247.0f, 303.0f },
    { 357.0f, 266.0f },
    { 405.0f, 329.0f },
    { 425.0f, 175.0f },
    { 412.0f, 188.0f },
    { 398.0f, 209.0f },
    { 307.0f, 199.0f },
    { 352.0f, 215.0f },
    { 265.0f, 331.0f },
    { 303.0f, 179.0f },
    { 387.0f, 195.0f },
    { 295.0f, 234.0f },
    { 119.0f, 280.0f },
    { 182.0f, 229.0f },
    { 58.0f, 270.0f },
    { 77.0f, 292.0f },
    { 37.0f, 239.0f },
    { 119.0f, 280.0f },
    { 94.0f, 256.0f },
    { 394.0f, 336.0f },
    { -230.0f, 340.0f },
    { 102.0f, 190.0f },
    { 295.0f, 234.0f },
    { 182.0f, 229.0f },
    { 394.0f, 336.0f },
    { 119.0f, 280.0f }
};
u32 lbl_1_data_14AA0[39] = {
    0x40000020, 0x40008060, 0x400100a0, 0x400180e0, 0x40020120, 0x40028160, 0x400301a0, 0x400381e0, 0x40040220,
    0x40048260, 0x400502a0, 0x400582e0, 0x40060320, 0x40068360, 0x400703a0, 0x400783e0, 0x40080420, 0x40088460,
    0x400904a0, 0x400984e0, 0x400a0520, 0x400a8560, 0x400b05a0, 0x400b85e0, 0x400c0620, 0x400c8660, 0x400d06a0,
    0x400d86e0, 0x400e0720, 0x400e8760, 0x400f07a0, 0x400f87e0, 0x40100820, 0x40108860, 0x401108a0, 0x401188e0,
    0x401309a0, 0x40120920, 0x40128960
};
void *lbl_1_data_14B3C[7] = {
    0, 0, (void *)TravelMap_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TravelMap_Update,
    (void *)UpdateTask_End_4B1C
};

/* Runs a save job by its step: writing, reading or checking the two copies. */
extern "C" void SaveJob_Update(V5BC0 *self) {
    self->v70();
    switch (self->unk4C) {
    case 0:
        break;
    case 1:
        if (self->vf40()) {
            self->unk4C = 2;
        } else {
            self->vf44();
            self->unk48 = 2;
            self->unk4C = 0;
        }
        break;
    case 2:
        if (!Busy5BC0(self)) {
            self->vf48();
            self->v74();
            self->v74();
            self->unk4C = 3;
        }
        break;
    case 3:
        SaveJob_WaitWrite(self);
        break;
    case 4:
        if (self->vf40()) {
            self->unk4C = 5;
        } else {
            self->vf44();
            self->unk48 = 2;
            self->unk4C = 0;
        }
        break;
    case 5:
        if (!Busy5BC0(self)) {
            self->vf54();
            MainSavePort_StartRead(*(void **)((u8 *)self + 0x38), self->unk3C, self->unk40, self->unk44);
            self->unk4C = 6;
        }
        break;
    case 6:
        SaveJob_WaitRead(self);
        break;
    case 7:
        self->vf60();
        break;
    case 8:
        self->vf64();
        break;
    }
}
#pragma pop


void SaveJob_Release(void) {
}

#pragma cplusplus on
/* Starts to write a part of the saved game. */
extern "C" void SaveJob_StartWrite(D5DE0_Obj *arg0, s32 arg1) {
    if (arg0->unk3C == 0x10) {
        return;
    }
    if (arg0->unk40 == 0 || arg0->unk44 == 0) {
        return;
    }
    if (arg0->unk54 != 0) {
        arg0->vf6C();
    } else if (arg0->vf38() == 0) {
        return;
    }
    arg0->unk50 = arg1;
    arg0->unk4C = 1;
}

/* Starts to write without anything special asked. */
extern "C" void SaveJob_Write(D5DE0_Obj *arg0) {
    arg0->vf20(0);
}

/* Starts to read a part of the saved game. */
extern "C" void SaveJob_StartRead(D5DE0_Obj *arg0, s32 arg1) {
    if (arg0->unk3C == 0x10) {
        return;
    }
    if (arg0->unk40 == 0 || arg0->unk44 == 0) {
        return;
    }
    if (arg0->unk54 != 0) {
        arg0->vf6C();
    } else if (arg0->vf38() == 0) {
        return;
    }
    arg0->unk50 = arg1;
    arg0->unk4C = 4;
}

/* Starts to read without anything special asked. */
extern "C" void SaveJob_Read(D5DE0_Obj *arg0) {
    arg0->vf28(0);
}

/* Starts to look at the two copies of the saved game. */
extern "C" void SaveJob_StartCheck(D5DE0_Obj *arg0) {
    if (arg0->unk3C == 0x10) {
        return;
    }
    if (arg0->unk40 == 0 || arg0->unk44 == 0) {
        return;
    }
    if (arg0->unk54 != 0) {
        arg0->vf6C();
    } else if (arg0->vf38() == 0) {
        return;
    }
    arg0->unk4C = 7;
}

/* Opens the access to the saved game for a job. */
extern "C" BOOL SaveJob_Open(D5DE0_Obj *arg0) {
    s32 r = MainSavePort_New(arg0, arg0->unk50);
    *(s32 *)((u8 *)arg0 + 0x38) = r;
    return r != 0;
}

#pragma push
#pragma optimize_for_size on
/* Closes the access to the saved game. */
extern "C" void SaveJob_Close(D5DE0_Obj *arg0) {
    u8 *p = (u8 *)arg0;
    if (*(void **)(p + 0x38) != 0) {
        Task_Kill(*(void **)(p + 0x38));
    }
    *(void **)(p + 0x38) = 0;
}
#pragma pop
extern "C" void SaveJob_PackBuffer(void) {
}

extern "C" s32 SavePort_GetResult(void *);
/* Waits until the writing ends and notes whether it went well. */
extern "C" void SaveJob_WaitWrite(D5DE0_Obj *arg0) {
    switch (SavePort_GetResult(*(void **)((u8 *)arg0 + 0x38))) {
    case 1:
        arg0->vf4C();
        arg0->unk48 = 1;
        arg0->unk4C = 0;
        break;
    case 2:
        arg0->unk48 = 2;
        arg0->unk4C = 0;
        break;
    }
    if (arg0->unk4C == 0) {
        arg0->vf50();
        arg0->vf44();
        if (*((u8 *)arg0 + 0x64) != 0) {
            *((u8 *)arg0 + 0x65) = 1;
        }
    }
}

extern "C" void SaveJob_OnWriteDone(void) {
}

/* Waits until the reading ends and notes whether it went well. */
extern "C" void SaveJob_WaitRead(D5DE0_Obj *arg0) {
    switch (SavePort_GetResult(*(void **)((u8 *)arg0 + 0x38))) {
    case 1:
        arg0->vf58();
        arg0->unk48 = 1;
        arg0->unk4C = 0;
        break;
    case 2:
        arg0->unk48 = 2;
        arg0->unk4C = 0;
        break;
    }
    if (arg0->unk4C == 0) {
        arg0->vf5C();
        arg0->vf44();
        if (*((u8 *)arg0 + 0x64) != 0) {
            *((u8 *)arg0 + 0x65) = 1;
        }
    }
}

extern "C" void SaveJob_UnpackBuffer(void) {
}

typedef struct {
    u8 pad0[0x38];
    s32 unk38;
} D6280_Child;

typedef struct {
    u8 pad0[0x38];
    D6280_Child *child;
    u8 pad3C[0x54 - 0x3C];
    s32 step;
    s32 side;
    s32 results[2];
} D6280_Obj;

extern u8 lbl_1_bss_7328[];
extern "C" s32 SavePort_SelectChannel(void *, s32);
extern "C" int MainSavePort_StartCheck(void *);

/* Opens the saved game to look at its two copies. */
extern "C" BOOL SaveJob_OpenForCheck(D5DE0_Obj *arg0) {
    u8 *p = (u8 *)arg0;
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x60) = 0;
    if (arg0->vf40() != 0) {
        arg0->unk54 = 1;
        arg0->unk4C = 8;
        return 1;
    }
    arg0->vf44();
    arg0->unk48 = 2;
    arg0->unk54 = 0;
    return 0;
}

/* Looks at one copy of the saved game and then at the other, and keeps how each one is. */
extern "C" s32 SaveJob_UpdateCheck(D6280_Obj *arg0) {
    switch (arg0->step) {
    case 1: {
        int busy = 0;
        if (arg0->child->unk38 != 4 || lbl_1_bss_7328[0] != 0) {
            busy = 1;
        }
        if (busy == 0) {
            arg0->step = 2;
        }
        break;
    }
    case 2:
        if (arg0->side == 0) {
            arg0->side = 1;
        } else {
            arg0->side = 0;
        }
        if (SavePort_SelectChannel(arg0->child, arg0->side) != 0) {
            MainSavePort_StartCheck(arg0->child);
            arg0->step = 3;
        } else {
            arg0->step = 1;
        }
        break;
    case 3: {
        int busy = 0;
        if (arg0->child->unk38 != 4 || lbl_1_bss_7328[0] != 0) {
            busy = 1;
        }
        if (busy == 0) {
            arg0->step = 4;
        }
        break;
    }
    case 4:
        switch (SavePort_GetResult(arg0->child)) {
        case 1:
            arg0->step = 2;
            arg0->results[arg0->side] = 1;
            return 1;
        case 2:
            arg0->step = 2;
            arg0->results[arg0->side] = 2;
            break;
        }
        break;
    }
    return 0;
}

/* Stops looking at the copies of the saved game. */
extern "C" void SaveJob_CancelCheck(D67CC_Obj *arg0) {
    u8 *p = (u8 *)arg0;
    *(s32 *)(p + 0x54) = 0;
    *(s32 *)(p + 0x4C) = 0;
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x60) = 0;
    arg0->vf44();
}
#pragma cplusplus on
/* After writing or reading, goes back to look at the copies if it was asked. */
extern "C" void SaveJob_ResumeCheck(D5DE0_Obj *arg0) {
    u8 *p = (u8 *)arg0;
    if (p[0x65] != 0) {
        if (p[0x64] != 0) {
            arg0->vf68();
        } else {
            arg0->vf6C();
        }
        p[0x65] = 0;
    }
}
#pragma cplusplus off
/* Prepares the first part of every screen: its step and two groups to hang tasks from. */
void *ScreenBase_Create(void *arg0) {
    u8 *p = arg0;
    void *q;
    UpdateTask_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_14C38);
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    *(s32 *)(p + 0x40) = 0;
    p[0x44] = 0;
    q = Memory_New(0x38);
    if (q != 0) {
        q = UpdateTask_Create(q);
    }
    if (q != 0) {
        q = Task_Start(q, p, -1);
    }
    *(void **)(p + 0x3C) = q;
    PitchChart_Detach(q);
    q = Memory_New(0x38);
    if (q != 0) {
        q = UpdateTask_Create(q);
    }
    if (q != 0) {
        q = Task_Start(q, p, -1);
    }
    *(void **)(p + 0x40) = q;
    PitchChart_Detach(q);
    return p;
}

/* Puts away the first part of a screen. */
D890C_Object* ScreenBase_Destroy(D890C_Object* arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ScreenBase_Init(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
}

/* Frees the two groups of tasks of a screen. */
void ScreenBase_Release(void *arg0) {
    u8 *p = arg0;
    if (*(void **)(p + 0x3C) != 0) {
        Task_Kill(*(void **)(p + 0x3C));
        *(void **)(p + 0x3C) = 0;
    }
    if (*(void **)(p + 0x40) != 0) {
        Task_Kill(*(void **)(p + 0x40));
        *(void **)(p + 0x40) = 0;
    }
}

#pragma cplusplus on
extern "C" void HomeMenu_SetBlocked(s32);
extern "C" void ScreenBase_ForgetChild(D67CC_Obj *arg0, void *arg1);
extern "C" void Screen_EndSheet(D67CC_Obj *arg0);
extern "C" void Screen_OpenSheet(D67CC_Obj *arg0);
extern "C" void Screen_Resume(D67CC_Obj *arg0);
extern "C" void Screen_RunState(D67CC_Obj *arg0);
extern "C" void Screen_StartBuild(void *arg0);
extern "C" void Screen_Suspend(D67CC_Obj *arg0);
extern "C" void Screen_WaitFiles(D67CC_Obj *arg0);
extern "C" void fn_1_2E978(void);
extern "C" void fn_1_2EA00(void);
extern "C" void fn_1_2EA04(void);
extern "C" void fn_1_2EA08(void);
extern "C" void fn_1_2EA0C(void);
extern "C" void fn_1_2EA14(void);
extern "C" void fn_1_2EA44(void);
extern "C" void fn_1_2EA54(void);
extern "C" void fn_1_2EA5C(void);
extern "C" void ScreenBase_CompilePictures(void);
extern "C" void ScreenBase_UpdateHide(void);
extern "C" void ScreenBase_ShowHiddenPage(void);
extern "C" void ScreenBase_UpdateReturn(void);
extern "C" int ScreenBase_AreFilesReady(void);
extern "C" void ScreenBase_LoadFiles(u8 *arg0);
extern "C" void ScreenBase_Build(void *arg0);
extern "C" void ScreenBase_UpdateEnter(void *arg0);
extern "C" void ScreenBase_Update(void);
extern "C" void ScreenBase_UpdateLeave(void *arg0);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateSheet(void *arg0);
extern "C" void ScreenBase_UpdateHelpOverlay(void *arg0);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_ShowSheetLayer(void);
extern "C" void ScreenBase_HideSheetLayer(void);
extern "C" void ScreenBase_ShowMainLayers(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
void *lbl_1_data_14B80[30] = {
    0, 0, (void *)SaveJob_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SaveJob_Update,
    (void *)SaveJob_Release, (void *)SaveJob_Write, (void *)SaveJob_StartWrite, (void *)SaveJob_Read,
    (void *)SaveJob_StartRead, (void *)fn_1_2EA5C, (void *)fn_1_2EA54, (void *)fn_1_2EA44, (void *)fn_1_2EA14,
    (void *)fn_1_2EA0C, (void *)SaveJob_Open, (void *)SaveJob_Close, (void *)SaveJob_PackBuffer, (void *)SaveJob_OnWriteDone,
    (void *)fn_1_2EA08, (void *)fn_1_2EA04, (void *)SaveJob_UnpackBuffer, (void *)fn_1_2EA00, (void *)SaveJob_OpenForCheck,
    (void *)SaveJob_UpdateCheck, (void *)SaveJob_StartCheck, (void *)SaveJob_CancelCheck,
    (void *)SaveJob_ResumeCheck, (void *)fn_1_2E978
};

/* Runs one frame of a screen, according to the step it is in. */
extern "C" void Screen_RunState(D67CC_Obj *arg0) {
    switch (arg0->state) {
    case 1:
        arg0->vf24();
        HomeMenu_SetBlocked(1);
        break;
    case 2:
        arg0->vf28();
        break;
    case 3:
        arg0->vf2C();
        break;
    case 4:
        HomeMenu_SetBlocked(0);
        arg0->vf30();
        if (arg0->state != 4) {
            arg0->vf60();
        }
        break;
    case 5:
        arg0->vf34();
        break;
    case 6:
        arg0->vf38();
        break;
    case 7:
        arg0->vf3C();
        break;
    case 8:
        arg0->vf40();
        M2C_FIELD(arg0, u8 *, 0x44) = 1;
        break;
    case 9:
        arg0->vf48();
        break;
    case 10:
        arg0->vf4C();
        break;
    case 11:
        arg0->vf50();
        break;
    case 12:
        arg0->vf54();
        break;
    case 13:
        arg0->vf58();
        break;
    case 14:
        arg0->vf5C();
        break;
    case 15:
        arg0->vf44();
        break;
    }
}
#pragma cplusplus reset

void ScreenBase_CompilePictures(void) {
}

void ScreenBase_UpdateHide(void) {
}

void ScreenBase_ShowHiddenPage(void) {
}

void ScreenBase_UpdateReturn(void) {
}

int ScreenBase_AreFilesReady(void) { return 1; }

void ScreenBase_LoadFiles(u8 *arg0) {
    *(s32 *)(arg0 + 0x38) = 2;
}

#pragma cplusplus on
/* Waits until the files of a screen are in memory. */
extern "C" void Screen_WaitFiles(D67CC_Obj *arg0) {
    if (arg0->check() != 0) {
        arg0->state = 3;
    }
}
#pragma cplusplus reset
/* Goes from loading a screen to building it. */
void Screen_StartBuild(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 4;
}

void ScreenBase_Build(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 5;
}

void ScreenBase_UpdateEnter(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 6;
}

void ScreenBase_Update(void)
{
}

void ScreenBase_UpdateLeave(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 8;
}

void ScreenBase_UpdateDone(void) {
}

void ScreenBase_UpdateSheet(void *arg0) {
    extern void Task_Update(s32);
    Task_Update(*(s32 *)((u8 *)arg0 + 0x3C));
}

#pragma cplusplus on
/* After the player's sheet closes, goes back to using the screen. */
extern "C" void Screen_EndSheet(D67CC_Obj *arg0) {
    fn_800224E4(arg0, 0);
    arg0->state = 6;
    arg0->vf70();
}
#pragma cplusplus reset
void ScreenBase_UpdateHelpOverlay(void *arg0) {
    extern void Task_Update(s32);
    Task_Update(*(s32 *)((u8 *)arg0 + 0x40));
}

void ScreenBase_UpdateExtraState(void) {
}

#pragma cplusplus on
/* Tells a screen that something it had opened is gone. */
extern "C" void ScreenBase_ForgetChild(D67CC_Obj *arg0, void *arg1) {
    if (*(s32 *)((u8 *)arg1 + 4) == 1) {
        arg0->vf1C();
    }
    UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Opens the big sheet of a player over a screen. */
extern "C" void Screen_OpenSheet(D67CC_Obj *arg0) {
    fn_800224E4(arg0, 1);
    arg0->vf68();
    arg0->state = 9;
}
#pragma cplusplus reset

void ScreenBase_ShowSheetLayer(void) {
}

void ScreenBase_HideSheetLayer(void) {
}

void ScreenBase_ShowMainLayers(void) {
}

#pragma cplusplus on
/* Leaves a screen waiting, still in view. */
extern "C" void Screen_Suspend(D67CC_Obj *arg0) {
    fn_800224E4(arg0, 1);
    arg0->vf7C();
    arg0->state = 0xB;
}
/* Goes on with a screen that was waiting. */
extern "C" void Screen_Resume(D67CC_Obj *arg0) {
    fn_800224E4(arg0, 0);
    arg0->vf80();
    arg0->state = 6;
}
#pragma cplusplus reset

void ScreenBase_OnSuspend(void) {
}

void ScreenBase_OnResume(void) {
}

void *lbl_1_data_14C38[34] = {
    0, 0, (void *)ScreenBase_Destroy, (void *)UpdateTask_TryCast, (void *)ScreenBase_ForgetChild, (void *)Screen_RunState,
    (void *)ScreenBase_Release, (void *)ScreenBase_Init, (void *)ScreenBase_AreFilesReady, (void *)ScreenBase_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ScreenBase_Build, (void *)ScreenBase_UpdateEnter, (void *)ScreenBase_Update,
    (void *)ScreenBase_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)ScreenBase_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)ScreenBase_UpdateHide, (void *)ScreenBase_ShowHiddenPage, (void *)ScreenBase_UpdateReturn, (void *)ScreenBase_CompilePictures,
    (void *)Screen_OpenSheet, (void *)ScreenBase_ShowSheetLayer, (void *)ScreenBase_HideSheetLayer, (void *)ScreenBase_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, 0
};
