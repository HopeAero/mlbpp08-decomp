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
extern u8 lbl_1_data_14B80[120];
extern u8 lbl_1_data_14C38[136];
extern void *lbl_1_data_14D08[];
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
extern u8 lbl_1_data_14B3C[];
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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#define DAYMAP_DELETE(o)            \
    if (o) {                        \
        delete (DayMap_Sprite *)(o); \
        (o) = 0;                    \
    }

#pragma pop
#pragma cplusplus reset

#define MINF(a, b) (((b) > (a)) ? (a) : (b))
#define MAXF(a, b) (((a) < (b)) ? (b) : (a))
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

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

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
extern f64 sqrt(f64);

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
#pragma push
#pragma dont_inline on

#pragma pop
#pragma cplusplus on

#pragma cplusplus reset

#pragma pop

typedef struct D3B24_Vec { f32 v[3]; } __attribute__((aligned(16))) D3B24_Vec;
typedef struct D3B24_Rect { f32 v[4]; } __attribute__((aligned(16))) D3B24_Rect;
#pragma push
#pragma cplusplus on
#pragma inline_depth(0)
#pragma fp_contract off

#pragma pop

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

#pragma pop

#pragma cplusplus on

#pragma push
#pragma optimize_for_size on

#pragma pop

extern "C" s32 SavePort_GetResult(void *);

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

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
extern "C" void HomeMenu_SetBlocked(s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

/* Makes an empty set of files for a screen. */
void *FileSet_New(void) {
    void *p = Memory_NewInHeap(0x14, 1);
    if (p != 0) {
        p = FileSet_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    return p;
}

#pragma cplusplus on
struct D6A40_Cls {
    virtual void vf08(int);
};
struct D6A40_Del {
    virtual ~D6A40_Del();
};
/* Puts away a set of files, if there is one. */
extern "C" void FileSet_Delete(void *obj) {
    if (obj != 0) {
        delete (D6A40_Del *)obj;
    }
}
#pragma cplusplus reset


extern void FileSet_FreeAll(void *);
extern void *lbl_1_data_14CC0[];
void *FileMap_Create(void *);
void fn_1_D7788(void *);

/* Prepares an empty set of files. */
void *FileSet_Create(D6A64_Obj *arg0) {
    arg0->vtbl = ((u8 *)lbl_1_data_14CC0);
    FileMap_Create(arg0->list);
    fn_1_D7788(arg0->list);
    return arg0;
}

void *FileMap_Destroy(void *, s32);
/* Frees all the files of a set and the set. */
void *FileSet_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14CC0);
        FileSet_FreeAll(arg0);
        FileMap_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* the files to keep in memory in each part of the game, by number */
const s32 commonFilesD6B18[4] = {0x1F, 0x647, 0, 0};
const s32 seasonFilesD6B18[8] = {0x687, 0xBDD, 0x219, 0x21A, 0x84, 0x49E, 0xBFF, 0};
const s32 successFilesD6B18[10] = {0x29, 0x84C, 0x689, 0x29F, 0x7BF, 0xECF, 0xADF, 0x1120, 0, 0};
const s32 careerFilesD6B18[10] = {0x29, 0x84C, 0x689, 0x29F, 0x7BF, 0xED7, 0x1039, 0x10B0, 0x1120, 0};
const s32 arrangeFilesD6B18[8] = {0x945, 0x689, 0x29F, 0x7BF, 0xADF, 0xFA4, 0, 0};
typedef struct { u8 b[0x14]; } L_D6B18;
s32 MatchLoad_Get(void);
void SeasonSceneFiles_AddSharedFiles(void *);
void FileMap_Insert(int *arg0, void *arg1, int *arg2, int *arg3);
void FileList_AddLifeFiles(void *);
#define INS(t, p) FileMap_Insert(&t, &list, (int *)(p), (int *)(p))
void fn_1_D6F14(int* arg0, int arg1);
void FileMap_SetPlace(s32 *arg0, s32 *arg1);
void *Engine_GetFiles(void);
void FileLoader_Release(void *, int);
void fn_1_D77CC(int *arg0, void *arg1);
void FileMap_GetFirst(int *arg0, void *arg1);
int *FileMap_MoveNext(int *arg0);
void *FileMap_Copy(u8 *arg0, void *arg1);
/* Compares the files loaded with the ones wanted: loads the new ones and frees the rest. */
void Scene_UpdateFileSet(u8 *self, const s32 *ids, const s32 *mode) {
    L_D6B18 list;
    int a;
    int b;
    int t3c, t38, t34, t30, t2c, t28, t24, t20, t1c, t18, t14, t10, tc, t8;
    s32 found;
    if (ids != 0) {
        fn_1_D6F14(&a, 0);
        fn_1_D6F14(&b, 0);
        FileMap_Create(&list);
        fn_1_D7788(&list);
        for (; *ids != 0; ids++) {
            INS(t3c, ids);
        }
        if ((u32)mode == 1) {
            for (mode = commonFilesD6B18; *mode != 0; mode++) {
                INS(t38, mode);
            }
            if (MatchLoad_Get() == 0) {
                if (Match_GetGameMode() == 0xC || Match_GetGameMode() == 0) {
                    for (mode = seasonFilesD6B18; *mode != 0; mode++) {
                        INS(t34, mode);
                    }
                }
                if (Match_GetGameMode() == 1) {
                    for (mode = successFilesD6B18; *mode != 0; mode++) {
                        INS(t30, mode);
                    }
                    SeasonSceneFiles_AddSharedFiles(&list);
                }
                if (Match_GetGameMode() == 0xB) {
                    for (mode = careerFilesD6B18; *mode != 0; mode++) {
                        INS(t2c, mode);
                    }
                    FileList_AddLifeFiles(&list);
                }
                if (Match_GetGameMode() == 2) {
                    for (mode = arrangeFilesD6B18; *mode != 0; mode++) {
                        INS(t28, mode);
                    }
                }
            }
        }
        FileMap_GetFirst(&t24, self + 4);
        FileMap_SetPlace((s32 *)&b, (s32 *)&t24);
        while (fn_1_D77CC(&t18, self + 4), FileMap_AreDifferent(&b, &t18)) {
            found = 1;
            FileMap_GetFirst(&t20, &list);
            FileMap_SetPlace((s32 *)&a, (s32 *)&t20);
            while (fn_1_D77CC(&t1c, &list), FileMap_AreDifferent(&a, &t1c) != 0) {
                u32 v = *(u32 *)fn_1_D6F28(&a);
                u32 w = *(u32 *)fn_1_D6F28(&b);
                if (w == v) {
                    found = 0;
                }
                FileMap_MoveNext(&a);
            }
            if (found) {
                FileLoader_Release(Engine_GetFiles(), *(s32 *)fn_1_D6F28(&b));
            }
            FileMap_MoveNext(&b);
        }
        FileMap_GetFirst(&t14, &list);
        FileMap_SetPlace((s32 *)&a, (s32 *)&t14);
        while (fn_1_D77CC(&t8, &list), FileMap_AreDifferent(&a, &t8)) {
            found = 1;
            FileMap_GetFirst(&t10, self + 4);
            FileMap_SetPlace((s32 *)&b, (s32 *)&t10);
            while (fn_1_D77CC(&tc, self + 4), FileMap_AreDifferent(&b, &tc) != 0) {
                u32 v = *(u32 *)fn_1_D6F28(&a);
                u32 w = *(u32 *)fn_1_D6F28(&b);
                if (w == v) {
                    found = 0;
                }
                FileMap_MoveNext(&b);
            }
            if (found) {
                if (FileLoader_Request(Engine_GetFiles(), *(s32 *)fn_1_D6F28(&a)) == 0) {
                    FileMap_Destroy(&list, -1);
                    return;
                }
            }
            FileMap_MoveNext(&a);
        }
        fn_1_D7788(self + 4);
        FileMap_Copy(self + 4, &list);
        FileMap_Destroy(&list, -1);
    }
}
#undef INS


int FileMap_AreSame(void *arg0, void *arg1);
/* Tells whether two places of a table of files are not the same. */
int FileMap_AreDifferent(void *arg0, void *arg1) {
    return !FileMap_AreSame(arg0, arg1);
}

/* Tells whether two places of a table of files are the same. */
int FileMap_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void fn_1_D6F14(int* arg0, int arg1) { *arg0 = arg1; }

/* Copies a place of a table of files. */
void FileMap_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

int fn_1_D6F28(int* arg0) { return *arg0; }

extern void *Engine_GetFiles(void);
extern int FileLoader_Request(void *, int);
extern void FileLoader_Release(void *, int);
int FileTree_GetNext(int);
void FileMap_Insert(int *, void *, int *, int *);
void fn_1_D7788(void *);
void FileMap_Remove(void *, void *);
void FileMap_Find(s32 *, void *, void *);
void fn_1_D77CC(int *, void *);
void FileMap_GetFirst(int *arg0, void *arg1);
#pragma dont_inline on
/* Goes to the next file of a table. */
int *FileMap_MoveNext(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = FileTree_GetNext(*arg0);
    }
    return arg0;
}
typedef struct { u8 b[0x10]; } L_D6F74;
s32 MatchLoad_Get(void);
void SeasonSceneFiles_AddSharedFiles(void *);
void FileList_AddLifeFiles(void *);
#define INS(t, p) FileMap_Insert(&t, &list, (int *)(p), (int *)(p))
/* Frees the files of the set that are not in the list given, without loading any. */
void FileSet_FreeOthers(u8 *self, const s32 *ids, const s32 *mode) {
    L_D6F74 list;
    L_D6F74 list2;
    int a;
    int b;
    int t3c, t38, t34, t30, t2c, t28, t24, t20, t1c, t18, t14, t10, tc, t8;
    s32 found;
    if (ids != 0) {
        fn_1_D6F14(&a, 0);
        fn_1_D6F14(&b, 0);
        FileMap_Create(&list);
        fn_1_D7788(&list);
        for (; *ids != 0; ids++) {
            INS(t3c, ids);
        }
        if ((u32)mode == 1) {
            for (mode = commonFilesD6B18; *mode != 0; mode++) {
                INS(t38, mode);
            }
            if (MatchLoad_Get() == 0) {
                if (Match_GetGameMode() == 0xC || Match_GetGameMode() == 0) {
                    for (mode = seasonFilesD6B18; *mode != 0; mode++) {
                        INS(t34, mode);
                    }
                }
                if (Match_GetGameMode() == 1) {
                    for (mode = successFilesD6B18; *mode != 0; mode++) {
                        INS(t30, mode);
                    }
                    SeasonSceneFiles_AddSharedFiles(&list);
                }
                if (Match_GetGameMode() == 0xB) {
                    for (mode = careerFilesD6B18; *mode != 0; mode++) {
                        INS(t2c, mode);
                    }
                    FileList_AddLifeFiles(&list);
                }
                if (Match_GetGameMode() == 2) {
                    for (mode = arrangeFilesD6B18; *mode != 0; mode++) {
                        INS(t28, mode);
                    }
                }
            }
        }
        FileMap_Create(&list2);
        FileMap_GetFirst(&t24, self + 4);
        FileMap_SetPlace((s32 *)&b, (s32 *)&t24);
        while (fn_1_D77CC(&t14, self + 4), FileMap_AreDifferent(&b, &t14)) {
            found = 1;
            FileMap_GetFirst(&t20, &list);
            FileMap_SetPlace((s32 *)&a, (s32 *)&t20);
            while (fn_1_D77CC(&t18, &list), FileMap_AreDifferent(&a, &t18)) {
                u32 v = *(u32 *)fn_1_D6F28(&a);
                u32 w = *(u32 *)fn_1_D6F28(&b);
                if (w == v) {
                    found = 0;
                    FileMap_Insert(&t1c, &list2, (int *)fn_1_D6F28(&b), (int *)fn_1_D6F28(&b));
                }
                FileMap_MoveNext(&a);
            }
            if (found) {
                FileLoader_Release(Engine_GetFiles(), *(s32 *)fn_1_D6F28(&b));
            }
            FileMap_MoveNext(&b);
        }
        fn_1_D7788(self + 4);
        FileMap_Copy(self + 4, &list2);
        FileMap_Destroy(&list2, -1);
        FileMap_Destroy(&list, -1);
    }
}
#undef INS


/* Asks for every file of a list that is not in the set yet. */
int FileSet_AddList(s32 arg0, int *arg1) {
    s32 it;
    int end;
    int tmp;
    for (; *arg1 != 0; arg1++) {
        FileMap_Find(&it, (void *)(arg0 + 4), arg1);
        fn_1_D77CC(&end, (void *)(arg0 + 4));
        if (FileMap_AreSame(&it, &end)) {
            if (!FileLoader_Request(Engine_GetFiles(), *arg1)) {
                return 0;
            }
            FileMap_Insert(&tmp, (void *)(arg0 + 4), arg1, arg1);
        }
    }
    return 1;
}

/* Asks for one file if it is not in the set yet. */
int FileSet_Add(s32 arg0, int arg1) {
    s32 it;
    int end;
    int tmp;
    FileMap_Find(&it, (void *)(arg0 + 4), &arg1);
    fn_1_D77CC(&end, (void *)(arg0 + 4));
    if (FileMap_AreSame(&it, &end)) {
        if (!FileLoader_Request(Engine_GetFiles(), arg1)) {
            return 0;
        }
        FileMap_Insert(&tmp, (void *)(arg0 + 4), &arg1, &arg1);
        return 1;
    }
    return 0;
}

/* Frees all the files of a set. */
void FileSet_FreeAll(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int end;
    for (FileMap_GetFirst(&it, (void *)(self + 4)); fn_1_D77CC(&end, (void *)(self + 4)), FileMap_AreDifferent(&it, &end); FileMap_MoveNext(&it)) {
        int *p = (int *)fn_1_D6F28(&it);
        FileLoader_Release(Engine_GetFiles(), *p);
    }
    fn_1_D7788((void *)(self + 4));
}

/* Frees one file of the set. */
int FileSet_Free(s32 arg0, int arg1) {
    s32 it;
    int end;
    FileMap_Find(&it, (void *)(arg0 + 4), &arg1);
    fn_1_D77CC(&end, (void *)(arg0 + 4));
    if (FileMap_AreDifferent(&it, &end)) {
        FileLoader_Release(Engine_GetFiles(), arg1);
        FileMap_Remove((void *)(arg0 + 4), &arg1);
        return 1;
    }
    return 0;
}

extern s32 lbl_1_data_14CF0[];
extern int FileLoader_IsLoaded(void *, int);
int fn_1_D8A80(int* arg0);
/* Tells whether all the files of the set are in memory. */
int FileSet_AreLoaded(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int end;
    for (FileMap_GetFirst(&it, (void *)(self + 4)); fn_1_D77CC(&end, (void *)(self + 4)), FileMap_AreDifferent(&it, &end); FileMap_MoveNext(&it)) {
        int *p = (int *)fn_1_D6F28(&it);
        if (!FileLoader_IsLoaded(Engine_GetFiles(), p[1])) {
            return 0;
        }
    }
    return 1;
}

/* Prepares an empty table of files kept in order. */
void *FileMap_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_14D08);
    FileTree_Init((char *)arg0 + 4);
    return arg0;
}

/* Puts away a table of files. */
void *FileMap_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_14D08);
        fn_1_D7788(arg0);
        FileTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_14D08[];
void FileTree_Init(void *);
s32 FileTree_Destroy(s32, int);
void *FileTree_Insert(D8008_Tree *, s32 *, s32 *);
void *FileList_GetEntry(void *);
/* Makes a table of files equal to another one. */
void *FileMap_Copy(u8 *arg0, void *arg1) {
    int tree;
    int begin;
    int end;
    fn_1_D7788(arg0);
    FileMap_ListEntries(&tree, arg1);
    fn_1_D7BE8(&begin, (void *)fn_1_D79C0(&tree));
    while ((fn_1_D7BF0(&end, (void *)fn_1_D79C0(&tree)), FileList_AreDifferent(&begin, &end))) {
        u8 *p = FileList_GetEntry(&begin);
        FileTree_Insert((D8008_Tree *)&arg0[4], (s32 *)FileList_GetEntry(&begin), (s32 *)(p + 4));
        FileList_MoveNext(&begin);
    }
    fn_1_D794C(&tree, -1);
    return arg0;
}

#pragma dont_inline on
/* Puts a file in a table, if it was not there. */
void FileMap_Insert(int *arg0, void *arg1, int *arg2, int *arg3) {
    void *FileTree_Insert();
    fn_1_D6F14(arg0, (int)FileTree_Insert((char *)arg1 + 4, arg2, arg3));
}
#pragma dont_inline reset

extern void *Memory_NewInHeap(u32, int);
void FileMap_Find(s32 *, void *, void *);
void fn_1_D77CC(int *, void *);
s32 *FileMap_CopyPlace(s32 *, s32 *);
void FileMap_RemoveAt(u8 *, int *);
D8008_Node *FileTree_GetFirst(D8008_Tree *);
void *FileList_Create(void *);
void fn_1_D7944(int *, int);
int fn_1_D79C4(int *);
void FileTree_AddToList(int, void *);
D8008_Node *FileTree_Find(D8008_Tree *, void *);
void FileList_Add(int, const Unk5E30Entry *);

#pragma dont_inline on
/* Takes a file out of a table. */
void FileMap_Remove(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    FileMap_Find(&it, arg0, arg1);
    fn_1_D77CC(&end, arg0);
    if (FileMap_AreDifferent(&it, &end)) {
        FileMap_RemoveAt(arg0, (int *)FileMap_CopyPlace(&tmp, &it));
    }
}

void fn_1_D7788(void *arg0) {
    FileTree_Clear((char *)arg0 + 4);
}

/* Gives the place of the first file of a table. */
void FileMap_GetFirst(int *arg0, void *arg1) {
    fn_1_D6F14(arg0, (int)FileTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void fn_1_D77CC(int *arg0, void *arg1) {
    fn_1_D6F14(arg0, 0);
}

#pragma dont_inline on
/* Looks for a file in a table. */
void FileMap_Find(s32 *arg0, void *arg1, void *arg2) {
    fn_1_D6F14((int *)arg0, (int)FileTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}
#pragma dont_inline reset

#pragma dont_inline reset

/* Makes a list with all the entries of a table of files. */
void FileMap_ListEntries(int *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0x1c, 1);
    void *child;
    if (p != 0) {
        p = FileList_Create(p);
    }
    fn_1_D7944(arg0, (int)p);
    child = *(void **)((char *)arg1 + 4);
    if (child != 0) {
        FileTree_AddToList(fn_1_D79C4(arg0), child);
    }
}

/* Adds a branch of a tree of files to a list, in order. */
void FileTree_AddToList(int arg0, void *arg1) {
    D8008_Node *node = (D8008_Node *)arg1;
    if (node->unk10 != 0) {
        FileTree_AddToList(arg0, node->unk10);
    }
    FileList_Add(arg0, (Unk5E30Entry *)node);
    if (node->unk14 != 0) {
        FileTree_AddToList(arg0, node->unk14);
    }
}

/* Gives the entry after another in a tree of files. */
int FileTree_GetNext(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

void fn_1_D7944(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *fn_1_D794C(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
int fn_1_D79C0(int *arg0) { return fn_1_D79C4(arg0); }

int fn_1_D79C4(int* arg0) { return *arg0; }

/* Tells whether two places of a list of files are not the same. */
int FileList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
/* Gives the entry at a place of a list of files. */
extern "C" void *FileList_GetEntry(void *arg0) {
    return (*(D7A2CObj **)arg0)->vf14();
}
#pragma cplusplus reset

extern void *lbl_1_data_14CCC[];
void *FileList_Create(void *);
void *FileList_CreateEnd(void *);
/* Prepares an empty list of file entries. */
void *FileList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_14CCC);
    FileList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x18) = 0;
    return arg0;
}

void FileList_Clear(void *);
void *FileList_DestroyEnd(void *, int);
/* Puts away a list of file entries. */
void *FileList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_14CCC);
        FileList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        FileList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *FileList_CreateLink();
/* Adds an entry at the end of a list of files. */
void FileList_Add(int arg0, const Unk5E30Entry *arg1) {
    void *value;
    unsigned int n;
    value = (void *)Memory_NewInHeap(0x14, 1);
    if (value != 0) {
        value = FileList_CreateLink(value, *arg1);
    }
    *(void **)((char *)value + 4) = *(void **)(arg0 + 8);
    *(void **)((char *)value + 8) = (void *)(arg0 + 4);
    *(void **)((char *)*(void **)(arg0 + 8) + 8) = value;
    n = *(unsigned int *)(arg0 + 0x18);
    *(void **)(arg0 + 8) = value;
    *(unsigned int *)(arg0 + 0x18) = n + 1;
}

void FileList_RemoveLast(void *);
void fn_1_D7BF0(void *, void *);
void fn_1_D7BE8(void *, void *);
/* Empties a list of file entries. */
void FileList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((fn_1_D7BF0)(&end, arg0), (fn_1_D7BE8)(&begin, arg0), FileList_AreDifferent(&begin, &end))
        FileList_RemoveLast(arg0);
}

void fn_1_D7BF8(int *, int);
#pragma dont_inline on
void fn_1_D7BE8(void *arg0, void *arg1) { fn_1_D7BF8((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void fn_1_D7BF0(void *arg0, void *arg1) { fn_1_D7BF8((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

void fn_1_D7BF8(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Takes the last entry out of a list of files. */
extern "C" void FileList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (D6A40_Del *)node;
    }
    list[6]--;
}
#pragma cplusplus reset

extern void *lbl_1_data_14CD8[];
void FileList_InitLink(void *);
void *FileList_CreateLink(void *, void *);
void FileList_CopyPair(void *, void *);
/* Prepares a link of a list of files with its entry. */
void *FileList_CreateLink(void *arg0, void *arg1) { FileList_InitLink(arg0); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_14CD8); FileList_CopyPair((char *)arg0 + 0xc, arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

/* Base step of a link of a list of files. */
void FileList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_14CF0);
}

#pragma scheduling off
/* Copies an entry of a list of files. */
void FileList_CopyPair(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset

/* Makes the end mark of a list of files point at itself. */
void *FileList_CreateEnd(void *arg0) {
    void FileList_ClearPair(void *);
    FileList_InitLink(arg0);
    *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_14CD8);
    FileList_ClearPair((char *)arg0 + 0xc);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

/* Empties an entry of a list of files. */
void FileList_ClearPair(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void *FileList_DestroyLink(void*, int);
extern void fn_1_D7DB8(void*);
#pragma scheduling 750
/* Frees the end mark of a list of files. */
void* FileList_DestroyEnd(register void* arg0, int arg1) {
    if ((s32)arg0 != 0) {
        FileList_DestroyLink(arg0, 0);
        if (arg1 > 0) fn_1_D7DB8(arg0);
    }
    return arg0;
}
#pragma scheduling reset
int fn_1_D79C4(int *);
int FileTree_IsLess(void *, void *, void *);
void fn_1_D7DB8(void *arg0) { Memory_Delete(arg0); }

#pragma scheduling reset

/* Makes a new place of a table of files equal to another one. */
s32 *FileMap_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

/* Leaves a tree of files empty. */
void FileTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void FileTree_Clear(void *);
s32 FileTree_Destroy(s32 arg0, int arg1);
/* Puts away a tree of files. */
s32 FileTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FileTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
/* Adds a file number to a tree and keeps it balanced. */
void *FileTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (FileTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (FileTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = FileTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (FileTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            FileTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            FileTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            FileTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            FileTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset

void FileTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
/* Empties a tree of files. */
void FileTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        FileTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

/* Looks for a file number in a tree. */
D8008_Node *FileTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (FileTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (FileTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

/* Gives the lowest entry of a tree of files. */
D8008_Node *FileTree_GetFirst(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void FileTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
#pragma cplusplus on
/* Part of adding a file: paints a branch again and balances it if needed. */
void FileTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            FileTree_Rebalance(tree, node);
        }
    }
}
#pragma cplusplus reset
/* Part of adding a file: turns a branch that became too long. */
void FileTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        FileTree_Rebalance(tree, a[1]);
    }
}

#pragma dont_inline on
/* Frees a branch of a tree of files. */
void FileTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        FileTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        FileTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset

void FileTree_Remove(void *, int);
D7CF0_Pair *FileTree_SetPair(D7CF0_Pair *arg0, s32 *arg1, s32 *arg2);
#pragma dont_inline on
/* Takes out of a table the file at a place. */
void FileMap_RemoveAt(u8 *arg0, int *arg1)
{
    FileTree_Remove(arg0 + 4, fn_1_D6F28(arg1));
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
/* Fills a new entry of a tree of files. */
D8008_Node *FileTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    FileTree_SetPair((D7CF0_Pair *)arg0, arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

/* Writes the number and the value of an entry of a tree of files. */
D7CF0_Pair *FileTree_SetPair(D7CF0_Pair *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    arg0->unk0 = *arg1;
    arg0->unk4 = *arg2;
    return arg0;
}

/* Tells whether a file number goes before another in a tree. */
int FileTree_IsLess(void *arg0, void *arg1, void *arg2)
{
    return *(u32 *)arg1 < *(u32 *)arg2;
}

int fn_1_D8530(int* arg0) { return arg0[1]; }

s32 fn_1_D8538(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *fn_1_D8540(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Destroys a link of a list of files. */
void *FileList_DestroyLink(void *arg0, int arg1)
{
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Takes a file number out of a tree. */
void FileTree_Remove(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = FileTree_Find(tree, (void *)key);
    if (node != 0) {
        if (node->unk10 == 0 && node->unk14 == 0) {
            parent = node->unkC;
            if (parent == 0) {
                tree->root = 0;
            } else if (parent->unk10 == node) {
                parent->unk10 = 0;
            } else {
                parent->unk14 = 0;
            }
        } else if (node->unk10 == 0 || node->unk14 == 0) {
            if (node->unk10 != 0) {
                node->unk10->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk10;
                    } else {
                        parent->unk14 = node->unk10;
                    }
                } else {
                    child = node->unk10;
                    tree->root = child;
                    child->unk8 = 0;
                }
            } else {
                node->unk14->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk14;
                    } else {
                        parent->unk14 = node->unk14;
                    }
                } else {
                    child = node->unk14;
                    tree->root = child;
                    child->unk8 = 0;
                }
            }
        } else {
            succ = FileTree_GetPrevious(node);
            if (succ->unkC == node) {
                succ->unk14 = node->unk14;
                succ->unkC = node->unkC;
                node->unk14->unkC = succ;
            } else {
                succ->unkC->unk14 = succ->unk10;
                if (succ->unk10 != 0) {
                    succ->unk10->unkC = succ->unkC;
                }
                succ->unkC = node->unkC;
                succ->unk14 = node->unk14;
                succ->unk10 = node->unk10;
                node->unk10->unkC = succ;
                node->unk14->unkC = succ;
            }
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = succ;
                } else {
                    parent->unk14 = succ;
                }
            } else {
                tree->root = succ;
            }
            succ->unk8 = node->unk8;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

/* Gives the entry before another in a tree of files. */
D8008_Node *FileTree_GetPrevious(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

void fn_1_D87DC(int* arg0, int arg1) { *arg0 = arg1; }

s32 *fn_1_D87E4(s32 *arg0, s32 *arg1) {
    *arg0 = fn_1_D88F8(arg1);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_D881C(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
D890C_Holder *fn_1_D8890(D890C_Holder *arg0, s32 *arg1) {
    fn_1_D890C(arg0, (D890C_Object *)fn_1_D88F8(arg1));
    return arg0;
}

int fn_1_D88D0(int* arg0) { return *arg0; }

int fn_1_D88D8(int* arg0) { return *arg0; }

int fn_1_D88E0(int* arg0) { return fn_1_D88E8(arg0); }

int fn_1_D88F0(int *arg0);
int fn_1_D88E4(int *arg0) {
    int (*callee)(int *) = fn_1_D88F0;
    return callee(arg0);
}

int fn_1_D88E8(int* arg0) { return *arg0; }

int fn_1_D88F0(int *arg0) { return *arg0; }

s32 fn_1_D88F8(s32 *arg0) {
    s32 old = *arg0;
    *arg0 = 0;
    return old;
}

int fn_1_D88E8(int* arg0);
s32 fn_1_D88F8(s32 *arg0);
void fn_1_D890C(D890C_Holder *arg0, D890C_Object *arg1);
#pragma cplusplus on
extern "C" void fn_1_D890C(D890C_Holder *arg0, D890C_Object *arg1) {
    D6A40_Del *p = (D6A40_Del *)arg0->object;
    if (p != 0 && p != (D6A40_Del *)arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

void fn_1_D8974(int* arg0, int arg1) { *arg0 = arg1; }

s32 *fn_1_D897C(s32 *arg0, s32 *arg1) {
    s32 fn_1_D8A90(s32 *);
    *arg0 = fn_1_D8A90(arg1);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_D89B4(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
D890C_Holder *fn_1_D8A28(D890C_Holder *arg0, s32 *arg1) {
    s32 fn_1_D8A90(s32 *);
    void fn_1_D8AA4(D890C_Holder *, D890C_Object *);
    fn_1_D8AA4(arg0, (D890C_Object *)fn_1_D8A90(arg1));
    return arg0;
}

int fn_1_D8A68(int* arg0) { return *arg0; }

int fn_1_D8A70(int* arg0) { return *arg0; }

int fn_1_D8A78(int *arg0) { return fn_1_D8A80(arg0); }

extern int fn_1_D8A88(int*);
int fn_1_D8A7C(int* arg0) {
    return fn_1_D8A88(arg0);
}

int fn_1_D8A80(int* arg0) { return *arg0; }

extern long long gSceneFactories[];
int fn_1_D8A88(int* arg0) { return *arg0; }

s32 fn_1_D8A90(s32 *arg0) {
    s32 old = *arg0;
    *arg0 = 0;
    return old;
}

#pragma cplusplus on
extern "C" void fn_1_D8AA4(D890C_Holder *arg0, D890C_Object *arg1) {
    D6A40_Del *p = (D6A40_Del *)arg0->object;
    if (p != 0 && p != (D6A40_Del *)arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset
/* Gives the function that creates a scene. */
long long Scene_GetFactory(int arg0) {
    return gSceneFactories[arg0];
}

void *fn_1_D8D34(void *, int);
void *fn_1_D8B24(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_D8D34(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_D8E30(void *, int);
void *fn_1_D8B7C(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_D8E30(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_D8F2C(void *, int);
void *fn_1_D8BD4(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_D8F2C(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_D9028(void *, int);
void *fn_1_D8C2C(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_D9028(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_D9124(void *, int);
void *fn_1_D8C84(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_D9124(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_D9220(void *, int);
void *fn_1_D8CDC(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_D9220(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u8 lbl_1_data_15A78[12];
int fn_1_D8DB0(void *);
void *fn_1_D95F0(void *, s32);
void *fn_1_D8D34(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_15A78;
        fn_1_D8DB0(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_D95F0((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D8DB0(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(D6A40_Cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern u8 lbl_1_data_15A90[12];
int fn_1_D8EAC(void *);
void *fn_1_D9564(void *, s32);
void *fn_1_D8E30(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_15A90;
        fn_1_D8EAC(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_D9564((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D8EAC(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(D6A40_Cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern u8 lbl_1_data_15AA8[12];
int fn_1_D8FA8(void *);
void *fn_1_D94D8(void *, s32);
void *fn_1_D8F2C(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_15AA8;
        fn_1_D8FA8(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_D94D8((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D8FA8(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(D6A40_Cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern u8 lbl_1_data_15AC0[12];
int fn_1_D90A4(void *);
void *fn_1_D944C(void *, s32);
void *fn_1_D9028(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_15AC0;
        fn_1_D90A4(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_D944C((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D90A4(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(D6A40_Cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern u8 lbl_1_data_15AD8[12];
int fn_1_D91A0(void *);
void *fn_1_D93C0(void *, s32);
void *fn_1_D9124(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_15AD8;
        fn_1_D91A0(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_D93C0((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D91A0(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(D6A40_Cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern u8 lbl_1_data_15AF0[12];
int fn_1_D929C(void *);
void *fn_1_D931C(void *, s32);
void *fn_1_D9220(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_15AF0;
        fn_1_D929C(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_D931C((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D929C(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(D6A40_Cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

#pragma cplusplus on
extern "C" void *fn_1_D931C(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Cls *obj = *(D6A40_Cls **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_1_data_15AFC;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(D6A40_Cls **)((char *)arg0 + 4) = 0;
        }
        __destroy_arr((char *)arg0 + 0x10, Pane_Destroy, 0xE0, 0x40);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_D93C0(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Cls *obj = *(D6A40_Cls **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_1_data_15AE4;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(D6A40_Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *fn_1_D944C(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Cls *obj = *(D6A40_Cls **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_1_data_15ACC;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(D6A40_Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *fn_1_D94D8(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Cls *obj = *(D6A40_Cls **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_1_data_15AB4;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(D6A40_Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *fn_1_D9564(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Cls *obj = *(D6A40_Cls **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_1_data_15A9C;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(D6A40_Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *fn_1_D95F0(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Cls *obj = *(D6A40_Cls **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_1_data_15A84;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(D6A40_Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
class ObjD79E8 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Goes to the next entry of a list of files. */
extern "C" void *FileList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(ObjD79E8 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void *lbl_1_data_14CC0[3] = { 0, 0, (void *)FileSet_Destroy };
void *lbl_1_data_14CCC[3] = { 0, 0, (void *)FileList_Destroy };
void *lbl_1_data_14CD8[6] = {
    0, 0, (void *)FileList_DestroyEnd, (void *)fn_1_D8530, (void *)fn_1_D8538, (void *)fn_1_D8540
};
#pragma explicit_zero_data on
s32 lbl_1_data_14CF0[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_14D08[4] = { 0, 0, (void *)FileMap_Destroy, 0 };
