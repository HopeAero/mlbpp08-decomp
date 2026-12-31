/* Functions from 0x00048DB4 to 0x00050F38 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
class VDel50588 {
public:
    virtual ~VDel50588();
};
extern "C" void PickSide_Release(u8 *);
extern "C" void LineupMenu_Release(void *);
#pragma cplusplus reset
typedef struct {
    s32 resourceIds[38];
    s32 textures[38];
    s32 palettes[38][4];
} TexturePaletteTable49010;

typedef struct {
    u8 pad[0xDC];
    s32 resourceIndex;
    s32 unkE0;
    void *texture;
    s32 palettes[4];
    u32 *material;
} TexturePaletteState49010;

extern void *lbl_1_data_4510[68];
extern void *FileData_LoadTexture(s32, s32);
extern s32 FileData_LoadPalette(s32, s32);
extern void Surf_SetTextures(u32 *, u32, u32);
extern void Surf_SetPalettes(u32 *, u32, u32);
extern const f32 lbl_1_rodata_3470;
extern void Pane_SetPosXY(void *, f32, f32);
typedef struct { s32 v[8]; } Ids3410;
extern const Ids3410 lbl_1_rodata_3410;
extern s32 Arrange_GetHelpText(s32);
extern void HelpBox_SetText(void *, s32);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, s32, u32);
extern void *Screen_GetLayer(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
#pragma cplusplus on
class V4C48C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3378[];
extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetLines(void *, s32);
typedef struct { s32 a[4]; } Tbl3368;
extern const Tbl3368 lbl_1_rodata_3368;
extern void *Picture_AddFromFile(s32, s32, s32, s32);
#pragma cplusplus on
class V4B470 { public: virtual void v0(); virtual void v1(); virtual void vf10(void *); virtual void v3(); };
#pragma cplusplus reset


extern void KeyboardScreen_Release(void *);
#pragma cplusplus on
class VObjDel4A8B4 { public: virtual void v08(s32); };
class VObj4D280 : public VObjDel4A8B4 {
public:
    virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual s32 v44(s32, s32);
};
#pragma cplusplus reset
extern void *NameText_Create(void *, s32);
extern u8 lbl_1_data_4B18[80];
#pragma cplusplus on
class VObj48DB4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134();
    virtual void v138(); virtual void v13C(); virtual void v140(); virtual void v144();
    virtual void v148(); virtual void v14C(); virtual void v150(); virtual void v154();
    virtual s32 v158();
};
struct VObj4B584 {
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void *v14(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj4DA64 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134();
    virtual void v138(); virtual void v13C(); virtual void v140();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Pane_SetScaleXY(...);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Picture_Create(void *);
extern void *lbl_1_data_48A0[16];
extern "C" void Pane_Create(void *);
extern "C" void *Memory_NewInHeap(u32, s32);
static s32 ids48[38] = {
344,
345,
346,
347,
348,
349,
350,
351,
352,
353,
354,
355,
356,
357,
358,
359,
360,
361,
362,
363,
364,
365,
366,
367,
3845,
3846,
3847,
3848,
3849,
3850,
3851,
3852,
3853,
3854,
3855,
3856,
3857,
3858,
};
s32 lbl_1_data_45A8[38] = {
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
0x40000020,
};
s32 lbl_1_data_4640[38][4] = {
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010480,0x400106a0,0x400108c0},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
{0x40010260,0x40010260,0x40010260,0x40010260},
};

struct Obj48DB4b {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(void *, s32);
    u8 pad4[0xD8];
    s32 resourceIndex;
    s32 unkE0;
    void *texture;
    s32 palettes[4];
    s32 material;
    u8 padFC[4];
    u8 picture[0x100];
};
extern "C" {
extern s32 Surf_Create(s32, void *, s32, void *, s32);
extern void Surf_SetAllQuads(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetLinearFilter(void *, s32);
extern void Picture_SetData(void *, void *);
}
#pragma opt_common_subs on
#pragma optimization_level 4
static inline void Load48DB4(Obj48DB4b *obj, s32 e0, s32 i) {
        obj->texture = FileData_LoadTexture(ids48[i], lbl_1_data_45A8[i]);
        obj->palettes[0] = FileData_LoadPalette(ids48[i], lbl_1_data_4640[i][0]);
        obj->palettes[1] = FileData_LoadPalette(ids48[i], lbl_1_data_4640[i][1]);
        obj->palettes[2] = FileData_LoadPalette(ids48[i], lbl_1_data_4640[i][2]);
        obj->palettes[3] = FileData_LoadPalette(ids48[i], lbl_1_data_4640[i][3]);
        obj->material = Surf_Create(1, &obj->texture, 4, obj->palettes, 1);
        Surf_SetAllQuads(obj->material, 0, e0, 0, 0, 0, 0, 0x9e, 0xbe, 0);
}
static inline Obj48DB4b *New48DB4(s32 index) {
    Obj48DB4b *obj = (Obj48DB4b *)Memory_NewInHeap(0x200, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = lbl_1_data_48A0;
        obj->resourceIndex = index;
        obj->unkE0 = 0;
        obj->material = 0;
        Picture_Create(obj->picture);
        Load48DB4(obj, obj->unkE0, obj->resourceIndex);
        Screen_AttachNode(obj->picture, obj);
        Pane_SetRoot(obj->picture, 0);
        Picture_SetLinearFilter(obj->picture, 1);
        Picture_SetData(obj->picture, (void *)(obj->material + 0x1c));
    }
    return obj;
}
/* Creates the big picture of a team mark. */
extern "C" void *TeamMarkPicture_Create(void *arg0, s32 index) {
    Obj48DB4b *obj = New48DB4(index);
    if (obj == 0) return 0;
    obj->v20(arg0, -1);
    ((s32 (*)(s32, f32, f32))Pane_SetScaleXY)((s32)(obj), 0.85f, 0.85f);
    return obj;
}
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma cplusplus reset

extern s32 TeamPicker_IsMoving(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern void PlayerPickMenu_UpdateTeamButtons(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void *fn_1_CA6F4(void *);
extern void Keyboard_ShowCursors(void *, s32);
extern void fn_1_CC690(void *, s32);
extern void *lbl_1_data_4920[62];
void KeyboardScreen_Create(void *);
void KeyboardScreen_Init(void *);
void KeyboardScreen_Build(void *);
void MenuScreen_Refresh(void *);
void ListCursor_Create(void *);
void PictureList_Create(void *);
void *Picture_Create(void *);
void Screen_AddHelpItem(void *, s32);
void Screen_SetState(void *, s32);
extern u8 *Arrange_GetEditedSlot(void);
extern void *memcpy(void *, const void *, u32);

extern void *lbl_1_data_48A0[16];
extern void *lbl_1_data_48E0[16];
extern void Pane_Create(void *);
extern void fn_1_16070(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(u32, s32);
extern void Screen_AttachNode(void *, void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void MenuScreen_Create(void *);
extern void PlayerList_Create(void *);
extern void PlayerList_Empty(void *);
extern void *lbl_1_data_4A30[];
extern void MenuScreen_Destroy(void *, s32);
#pragma cplusplus on
/* Frees the big picture of a team mark. */
extern "C" void *TeamMarkPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel4A8B4 *obj = *(VObjDel4A8B4 **)((u8 *)arg0 + 0xF8);
        *(void **)arg0 = lbl_1_data_48A0;
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)((u8 *)arg0 + 0xF8) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma opt_common_subs on
#pragma optimization_level 4
/* Changes the mark shown in the big picture. */
void TeamMarkPicture_SetMark(TexturePaletteState49010 *state, s32 index) {
    state->resourceIndex = index;
    state->texture = FileData_LoadTexture(ids48[index], lbl_1_data_45A8[index]);
    state->palettes[0] = FileData_LoadPalette(ids48[index], lbl_1_data_4640[index][0]);
    state->palettes[1] = FileData_LoadPalette(ids48[index], lbl_1_data_4640[index][1]);
    state->palettes[2] = FileData_LoadPalette(ids48[index], lbl_1_data_4640[index][2]);
    state->palettes[3] = FileData_LoadPalette(ids48[index], lbl_1_data_4640[index][3]);
    Surf_SetTextures(state->material, 1, (u32)&state->texture);
    Surf_SetPalettes(state->material, 4, (u32)state->palettes);
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

/* Changes the colour of the mark shown in the big picture. */
void TeamMarkPicture_SetColor(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), void **, 0x18), u8 *, 0x19) = arg1;
}

extern void* lbl_1_data_4510[68];
/* Tells which file has the pictures of a team mark. */
void *TeamMarkPicture_GetFile(s32 arg0) {
    return lbl_1_data_4510[arg0];
}

/* Prepares the small icon of a team, empty. */
void *TeamMark_Create(u8 *arg0, s32 arg1, u8 arg2) {
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_48E0;
    *(s32 *)(arg0 + 0xDC) = arg1;
    Picture_Create(arg0 + 0xE0);
    *(s32 *)(arg0 + 0x1E0) = -1;
    *(s32 *)(arg0 + 0x1E4) = 0;
    *(u8 *)(arg0 + 0x1E8) = arg2;
    Pane_Create(arg0 + 0x1F0);
    Picture_Create(arg0 + 0x2D0);
    *(s32 *)(arg0 + 0x3D8) = 0;
    Picture_Create(arg0 + 0x3E0);
    *(s32 *)(arg0 + 0x4E8) = 0;
    *(s32 *)(arg0 + 0x4EC) = 0;
    *(s32 *)(arg0 + 0x4F0) = 0;
    *(s32 *)(arg0 + 0x4F4) = 0;
    *(s32 *)(arg0 + 0x4F8) = 0;
    *(s32 *)(arg0 + 0x4FC) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the small icon of a team. */
extern "C" void *TeamMark_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VObjDel4A8B4 *a = *(VObjDel4A8B4 **)(p + 0x4EC);
        *(void **)arg0 = lbl_1_data_48E0;
        if (a != 0) {
            if (a != 0) a->v08(1);
            *(void **)(p + 0x4EC) = 0;
        }
        VObjDel4A8B4 *b = *(VObjDel4A8B4 **)(p + 0x4F0);
        if (b != 0) {
            if (b != 0) b->v08(1);
            *(void **)(p + 0x4F0) = 0;
        }
        VObjDel4A8B4 *c = *(VObjDel4A8B4 **)(p + 0x4FC);
        if (c != 0) {
            if (c != 0) c->v08(1);
            *(void **)(p + 0x4FC) = 0;
        }
        Picture_Destroy(p + 0x3E0, -1);
        Picture_Destroy(p + 0x2D0, -1);
        Pane_Destroy(p + 0x1F0, -1);
        Picture_Destroy(p + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Creates the small icon of a team and hangs it from a screen. */
extern "C" void *TeamMark_CreateIn(void *arg0, s32 arg1) {
    VObj48DB4 *obj = (VObj48DB4 *)Memory_NewInHeap(0x500, 1);
    if (obj != NULL) {
        obj = (VObj48DB4 *)TeamMark_Create((u8 *)obj, arg1, 0);
    }
    if (obj != NULL && arg0 != NULL) {
        Screen_AttachNode(obj, arg0);
    }
    obj->v3C();
    return obj;
}

/* Creates the icon of a team in its other form, with another logo. */
extern "C" void *TeamMark_CreateOtherIn(void *arg0, s32 arg1) {
    VObj48DB4 *obj = (VObj48DB4 *)Memory_NewInHeap(0x500, 1);
    if (obj != NULL) {
        obj = (VObj48DB4 *)TeamMark_Create((u8 *)obj, arg1, 1);
    }
    if (obj != NULL && arg0 != NULL) {
        Screen_AttachNode(obj, arg0);
    }
    obj->v3C();
    return obj;
}

extern "C" void Pane_SetRoot(void *, s32);
extern "C" s32 Pane_SetPos(void *, f32 *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" s32 TeamMark_GetBackground(void *);
extern "C" void TeamMark_BuildMark(u8 *);
extern "C" void TeamMark_BuildInitial(u8 *);
extern "C" void TeamMark_BuildLogo(u8 *);
extern "C" void TeamMark_BuildStateMark(u8 *);
extern "C" void TeamMark_BuildNumber(u8 *);
extern "C" void Math_ClearVec4(f32 *);
extern "C" void Layout_LoadPoint(f32 *, s32, u32);
extern "C" void TeamMark_ShowEmpty(u8 *, void *);

extern "C" void Screen_AttachNodeAt(void);
extern "C" void TeamMark_Build(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void * lbl_1_data_48A0[16] = {
    0, 0, (void *)TeamMarkPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void * lbl_1_data_48E0[16] = {
    0, 0, (void *)TeamMark_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TeamMark_Build
};
