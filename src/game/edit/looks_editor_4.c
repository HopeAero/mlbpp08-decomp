/* Functions from 0x000159D0 to 0x00017D5C of ovl_main. */
#include "common.h"
#pragma cplusplus on

struct V1AC60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
#pragma cplusplus reset
void Layout_LoadPoint(void *, s32, s32);
void *TeamWordmark_CreateIn(void *, s32, s32);
void Pane_SetRoot(void *, s32);
void TeamWordmark_RefreshArrangeTeam(void *, void *);
extern s32 TeamWordmark_GetFile(s32);
void Scene_SetFiles(void *, void *, s32);
typedef struct { s32 v[9]; } Tbl161D8;
void *TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
void MenuScreen_Refresh(void *);
#pragma cplusplus on
class D7A2CObj {
public:
    virtual void m0(); virtual void m1(); virtual void *vf10(); virtual void *vf14();
};
class Obj2 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
#pragma cplusplus reset
void Picture_Load(void *, s32, s32);
void Screen_Update(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Screen_SetState(void *, s32);

#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
};
class Obj1F318 {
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual s32 vf11C(); virtual s32 vf120();
};
#pragma cplusplus reset
void ScreenBase_UpdateDone(void *);
extern void *lbl_1_data_2170[];
extern void *lbl_1_data_2190[];
void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *TeamListTab_Destroy(void *, s32);
void *NodeGroup_Destroy(void *, int);
extern void *lbl_1_data_2088[];
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void *TeamListTab_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
s32 ListCursor_GetIndex(void *);
void Math_ClearVec4(void *);
void Pane_SetPosXY(void *, f32, f32);
void *Scene_GetManager(void);
void *NodeGroup_Create(void *);
void *NodeList_Create(void *);
void *NodeList_InitEnd(void *);
void fn_1_E4D1C(void *);
void TeamListTab_Release(void *);
void MenuScreen_Build(void *);
extern void *lbl_1_data_2078[];
void *PlayerList_DestroyBase(void *, int);
extern void *lbl_1_data_21D0[];
void *PlayerList_CreateBase(void *);
void *PlayerList_CreateBlock(void *);
int PlayerList_FreeBlocks(void *);
void *PlayerList_DestroyBlock(void *, s32);
extern void *lbl_1_data_21DC[];
void *Player_Create(void *);
void *Player_Destroy(void *, int);
void fn_1_15E10(void *, void *);
void *NodeList_GetEntry(void *);
void NodeList_GoNext(void *, void *, int);
void fn_1_15E20(void *, void *);
int NodeList_HasMore(void *, void *);
int fn_1_17504();
void NodeList_Add(void *, void *);
s32 Screen_GetLayer(void *, s32);
u8 Arrange_CountPlayers(void);
u8 *Arrange_GetEditedSlot(void);
void *Arrange_GetEditedPlayer(int);
u8 fn_1_16EA4(void *);
int fn_1_16EAC();
void PlayerList_SortByOrder(void *, int);
s32 fn_1_17634(void *);
void Screen_AttachNode(void *, s32);


s32 Screen_CreatePanel(s32, s32);


#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void MenuScreen_Destroy(void *, s32);
extern "C" int Memory_Delete(void *ptr);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void *fn_1_10CA0(void *arg0);

/* Gives one of the drawing layers of a screen. */
s32 Screen_GetLayer(void *arg0, s32 arg1);


#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on
/* Changes the step a screen is in: loading, building, entering, in use, leaving. */
void Screen_SetState(void *arg0, s32 arg1);


#pragma dont_inline reset


#pragma cplusplus on


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Screen_UpdateEnter(void *);
void Screen_UpdateLeave(void *);


void fn_1_1431C(void);

s32 fn_1_14320(void *arg0);

s32 fn_1_14328(void);

void fn_1_14330(void);

void fn_1_14334(void);

void fn_1_14338(void);

void fn_1_1433C(void);

void fn_1_14340(void);

void fn_1_14344(void);

void fn_1_14348(void);


#pragma cplusplus on
extern "C" int Memory_Delete(void *);
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

void ScreenBase_UpdateDone(void *);


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset


int Memory_Delete(void *);


 

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


extern void Pane_Create(void *);
int Memory_NewInHeap();


extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern int MenuScreen_Init(void *);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void NodeGroup_Add(void *arg0, void *arg1);
extern void NodeGroup_Clear(s32 arg0);
extern s32 NodeGroup_GetAt(s32 arg0, int arg1);
extern void NodeGroup_SetVisible(s32 arg0, s32 arg1);
extern void *NodeList_Destroy(void *, int);
extern void *NodeList_DestroyEnd(void *, int);
extern void *PlayerList_Destroy(register void *arg0, register int arg1);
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
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern s32 fn_1_1730C(void *arg0);
extern int fn_1_1761C(int* arg0);
extern s32 fn_1_17624(void *arg0);
extern void *fn_1_1762C(void *arg0);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);


#pragma dont_inline off
#pragma dont_inline reset
/* Starts the base of the Arrange screens that show a team with the names of its players in two lists. */
void *TeamListsMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_2088);
    Pane_Create((u8 *)arg0 + 0x2940);
    ListCursor_Create((u8 *)arg0 + 0x2A20);
    __construct_array((u8 *)arg0 + 0x2A90, TeamListTab_Create, TeamListTab_Destroy, 0x330, 2);
    __construct_array((u8 *)arg0 + 0x3100, Picture_Create, Picture_Destroy, 0x100, 2);
    *(int *)((u8 *)arg0 + 0x30F0) = 0;
    *(int *)((u8 *)arg0 + 0x30F4) = 0;
    *(int *)((u8 *)arg0 + 0x3300) = 0;
    *(int *)((u8 *)arg0 + 0x3304) = 0;
    *(int *)((u8 *)arg0 + 0x30F8) = 0;
    *(int *)((u8 *)arg0 + 0x30FC) = 0;
    return arg0;
}

/* Frees one of the two lists of names of a team. */
void *TeamListTab_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NodeGroup_Destroy((u8 *)arg0 + 0x30C, -1);
        Picture_Destroy((u8 *)arg0 + 0x200, -1);
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Picture_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_2088[];
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void *TeamListTab_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *NodeGroup_Destroy(void *, int);
void *NodeList_Destroy(void *, int);
void NodeList_Clear(void *);
void *NodeList_DestroyEnd(void *, int);
void Screen_Update(void);
s32 Input_IsPreviousTabPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void TeamListsMenu_DrawTabs(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
/* Frees a group of parts of a screen, with the parts in it. */
extern "C" void *NodeGroup_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_2170);
        ((V1AC60 *)arg0)->vf18();
        NodeList_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Frees the list inside a group of parts of a screen. */
void *NodeList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_2190);
        NodeList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        NodeList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *NodeList_DestroyLink(void *, int);
extern void fn_1_15D28(void *);
#pragma scheduling 750
/* Frees the end mark of the list of a group of parts. */
void *NodeList_DestroyEnd(void *arg0, int arg1) {
    if ((s32)arg0 != 0) {
        NodeList_DestroyLink(arg0, 0);
        if (arg1 > 0) fn_1_15D28(arg0);
    }
    return arg0;
}
#pragma scheduling reset

void NodeList_RemoveLast(void *);
void fn_1_15E18(int *, int);
void fn_1_15D28(void *arg0) { Memory_Delete(arg0); }

/* Empties the list of a group of parts, without touching the parts. */
void NodeList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((fn_1_15E20)(&end, arg0), (fn_1_15E10)(&begin, arg0), NodeList_HasMore(&begin, &end))
        NodeList_RemoveLast(arg0);
}

#pragma cplusplus on
/* Takes the last entry off the list of a group of parts. */
extern "C" void NodeList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

void fn_1_15E10(void *arg0, void *arg1) { fn_1_15E18((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

#pragma scheduling reset

void fn_1_15E18(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void fn_1_15E20(void *arg0, void *arg1) { fn_1_15E18((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

/* Tells whether there are parts left when going through a group. */
int NodeList_HasMore(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

void Screen_DetachNode(void *);
void NodeList_ClearPlace(s32 *);
void NodeList_CopyPlace(s32 *, s32 *);
#pragma cplusplus on
/* Destroys all the parts of a group and leaves it empty. */
extern "C" void NodeGroup_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    NodeList_ClearPlace(&it);
    for (fn_1_15E10(&begin, (void *)(arg0 + 4)), NodeList_CopyPlace(&it, &begin);
         fn_1_15E20(&end, (void *)(arg0 + 4)), NodeList_HasMore(&it, &end);
         NodeList_GoNext(&next, &it, 0)) {
        VObj *obj = *(VObj **)NodeList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    NodeList_Clear((void *)(arg0 + 4));
}
#pragma cplusplus reset

#pragma dont_inline on
/* Starts going through a group of parts with no place yet. */
void NodeList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies the present place of the list of a group of parts. */
void NodeList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the part at the present place of a group. */
extern "C" void *NodeList_GetEntry(void *arg0) {
    return (*(D7A2CObj **)arg0)->vf14();
}
#pragma cplusplus reset

void NodeList_KeepPlace(s32 *, s32 *);
#pragma cplusplus on
struct T15F34Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Goes on to the next part of a group, giving back the place it was at. */
extern "C" void NodeList_GoNext(void *arg0, void *arg1, int arg2) {
    NodeList_KeepPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T15F34Obj **)arg1)->vf10();
}
#pragma cplusplus reset

#pragma dont_inline reset

extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void *TeamListTab_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void MenuScreen_Destroy(void *, s32);
int MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
/* Keeps the present place of a group of parts before going on. */
void NodeList_KeepPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

/* Frees the base of the Arrange screens with the two lists of names. */
void *TeamListsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x3100, Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x2A90, TeamListTab_Destroy, 0x330, 2);
        ListCursor_Destroy((u8 *)arg0 + 0x2A20, -1);
        Pane_Destroy((u8 *)arg0 + 0x2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Gets the screen with the two lists of names ready before its files load. */
extern "C" void TeamListsMenu_Init(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0;
        virtual void v48() = 0; virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0;
        virtual void v58() = 0; virtual void v5C() = 0; virtual void v60() = 0; virtual void v64() = 0;
        virtual void v68() = 0; virtual void v6C() = 0; virtual void v70() = 0; virtual void v74() = 0;
        virtual void v78() = 0; virtual void v7C() = 0; virtual void v80() = 0; virtual void v84() = 0;
        virtual void v88() = 0; virtual void v8C() = 0; virtual void v90() = 0; virtual void v94() = 0;
        virtual void v98() = 0; virtual void v9C() = 0; virtual void vA0() = 0; virtual void vA4() = 0;
        virtual void vA8() = 0; virtual void vAC() = 0; virtual void vB0() = 0; virtual void vB4() = 0;
        virtual void vB8() = 0; virtual void vBC() = 0; virtual void vC0() = 0; virtual void vC4() = 0;
        virtual void vC8() = 0; virtual void vCC() = 0;
        virtual void *vD0() = 0;
    };
    MenuScreen_Init(arg0);
    fn_1_16070(((V *)arg0)->vD0(), 0);
}
#pragma cplusplus reset
void fn_1_16070(void *arg0, s32 arg1) { ((u8 *)arg0)[1] = arg1; }

#pragma cplusplus on
/* Frees the panels, the logos and the two lists of names when the screen closes. */
extern "C" void TeamListsMenu_Release(void *arg0) {
    char *a = (char *)arg0;
    VObj *p;
    s32 i;
    s32 j;
    p = *(VObj **)(a + 0x30F0);
    if (p != 0) {
        delete p;
        *(VObj **)(a + 0x30F0) = 0;
    }
    p = *(VObj **)(a + 0x30F4);
    if (p != 0) {
        delete p;
        *(VObj **)(a + 0x30F4) = 0;
    }
    p = *(VObj **)(a + 0x3300);
    if (p != 0) {
        delete p;
        *(VObj **)(a + 0x3300) = 0;
    }
    p = *(VObj **)(a + 0x3304);
    if (p != 0) {
        delete p;
        *(VObj **)(a + 0x3304) = 0;
    }
    for (i = 0; i < 2; i++) {
        TeamListTab_Release(a + 0x2A90 + i * 0x330);
    }
    for (j = 0; j < 2; j++) {
        p = *(VObj **)(a + j * 4 + 0x30F8);
        if (p != 0) {
            delete p;
            *(VObj **)(a + j * 4 + 0x30F8) = 0;
        }
    }
    fn_1_E4D1C(arg0);
}

#pragma function_align 4
/* Asks for the files of the screen, with those of the name and logo of the team's base club. */
extern "C" void TeamListsMenu_LoadFiles(void *arg0) {
    s32 out[20] = {0};
    Tbl161D8 t = { { 31, 1671, 3037, 537, 2713, 538, 132, 2699, 0 } };
    s32 *src = t.v;
    s32 *dst = out;
    s32 n = 0;
    while (*src != 0) {
        *dst = *src;
        src++;
        dst++;
        n++;
    }
    out[n++] = TeamWordmark_GetFile(Arrange_GetEditedSlot()[2]);
    out[n] = 0;
    Scene_SetFiles(Scene_GetManager(), out, 1);
    Screen_SetState(arg0, 2);
}
#pragma function_align reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ListCursor_InitLine(void *cursor, s32 rows, s32 cols, s32 wrap);
extern "C" void TeamListsMenu_BuildLists(u8 *self);
extern "C" s32 Screen_CreateButtonIcon(...);
extern "C" s32 Input_GetButtonPicture(...);
extern "C" s32 Input_IsWiiRemote(...);
struct O162E8 { virtual void p08(); virtual void p0C(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1C(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void m3C(f32, f32); };
struct S162E8 {
#define P(o) virtual void p##o();
    P(08)P(0C)P(10)P(14)P(18)P(1C)P(20)P(24)P(28)P(2C)P(30)P(34)P(38)P(3C)P(40)P(44)P(48)P(4C)P(50)P(54)P(58)P(5C)P(60)P(64)P(68)P(6C)P(70)P(74)P(78)P(7C)P(80)P(84)P(88)P(8C)P(90)P(94)P(98)P(9C)P(A0)P(A4)P(A8)P(AC)P(B0)P(B4)P(B8)P(BC)P(C0)P(C4)P(C8)P(CC)P(D0)P(D4)P(D8)P(DC)
    virtual void mE0();
#undef P
};
typedef struct { f32 x, y; } V162E8 __attribute__((aligned(16)));
/* Builds the screen: two panels, the logo of the team, the two tabs and the names of its players. */
extern "C" void TeamListsMenu_Build(u8 *self) {
    MenuScreen_Build(self);
    Screen_AttachNode(self + 0x2940, (Screen_GetLayer)(self, 0xb));
    Pane_SetRoot(self + 0x2940, 0);
    V162E8 a, b;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Layout_LoadPoint(&a, 0xa99, 0x400000e4);
    Layout_LoadPoint(&b, 0xa99, 0x400000e8);
    *(O162E8 **)(self + 0x30f0) = (O162E8 *)(Screen_CreatePanel)((s32)(self + 0x2940), 0);
    Pane_SetRoot(*(O162E8 **)(self + 0x30f0), 0);
    (*(O162E8 **)(self + 0x30f0))->m3C(359.0f, 67.0f);
    Pane_SetPosXY(*(O162E8 **)(self + 0x30f0), a.x, a.y);
    *(O162E8 **)(self + 0x30f4) = (O162E8 *)(Screen_CreatePanel)((s32)(self + 0x2940), 1);
    Pane_SetRoot(*(O162E8 **)(self + 0x30f4), 0);
    (*(O162E8 **)(self + 0x30f4))->m3C(281.0f, 44.0f);
    Pane_SetPosXY(*(O162E8 **)(self + 0x30f4), b.x, b.y);
    ((S162E8 *)self)->mE0();
    V162E8 c, d;
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    if (((s32 (*)(s32))Input_IsWiiRemote)(0) == 1) {
        Layout_LoadPoint(&c, 0xa99, 0x40000104);
        Layout_LoadPoint(&d, 0xa99, 0x40000108);
    } else {
        Layout_LoadPoint(&c, 0xa99, 0x400000ec);
        Layout_LoadPoint(&d, 0xa99, 0x400000f0);
    }
    Screen_AttachNode(self + 0x3100, (s32)(self + 0x2940));
    Pane_SetRoot(self + 0x3100, 0);
    Picture_Load(self + 0x3100, 0x1f, (s32)((s32 (*)(s32, s32))Input_GetButtonPicture)(4, 0));
    Pane_SetPosXY(self + 0x3100, c.x, c.y);
    Screen_AttachNode(self + 0x3200, (s32)(self + 0x2940));
    Pane_SetRoot(self + 0x3200, 0);
    Picture_Load(self + 0x3200, 0x1f, (s32)((s32 (*)(s32, s32))Input_GetButtonPicture)(5, 0));
    Pane_SetPosXY(self + 0x3200, d.x, d.y);
    V162E8 e, f;
    Math_ClearVec4(&e);
    Math_ClearVec4(&f);
    if (((s32 (*)(s32))Input_IsWiiRemote)(0) == 1) {
        Layout_LoadPoint(&e, 0xa99, 0x400000fc);
        Layout_LoadPoint(&f, 0xa99, 0x40000100);
    } else {
        Layout_LoadPoint(&e, 0xa99, 0x400000f4);
        Layout_LoadPoint(&f, 0xa99, 0x400000f8);
    }
    *(void **)(self + 0x30f8) = (void *)((void *(*)(void *, s32))Screen_CreateButtonIcon)(self + 0x2940, 0);
    *(void **)(self + 0x30fc) = (void *)((void *(*)(void *, s32))Screen_CreateButtonIcon)(self + 0x2940, 1);
    Pane_SetRoot(*(void **)(self + 0x30f8), 0);
    Pane_SetRoot(*(void **)(self + 0x30fc), 0);
    Pane_SetPosXY(*(void **)(self + 0x30f8), e.x, e.y);
    Pane_SetPosXY(*(void **)(self + 0x30fc), f.x, f.y);
    TeamListsMenu_BuildLists(self);
    TeamListsMenu_DrawTabs(self);
    ListCursor_InitLine(self + 0x2a20, 2, 1, 0);
    ListCursor_SetIndex(self + 0x2a20, 0);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset
const f32 lbl_1_rodata_3EC = 0.0f;
const f32 lbl_1_rodata_3F0 = 1.0f;


#pragma cplusplus on
/* Draws the screen with the two lists of names again after a button. */
extern "C" void TeamListsMenu_Refresh(Obj1F318 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vfDC();
}
#pragma cplusplus reset
/* Empty base step to draw a menu again after a button. */
void MenuScreen_Refresh(void *arg0) {
}

void fn_1_16660(void) {
    Screen_Update();
}

s32 fn_1_16FF0(void *);
/* Changes between the two lists of names with the page buttons. */
s32 TeamListsMenu_UpdateTabs(void *arg0) {
    if (Input_IsPreviousTabPressed(0) != 0) {
        if (fn_1_16FF0(arg0) == 1) {
            ListCursor_MoveLeft((char *)arg0 + 0x2A20);
            TeamListsMenu_DrawTabs(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    } else if (Input_IsNextTabPressed(0) != 0) {
        if (fn_1_16FF0(arg0) == 0) {
            ListCursor_MoveRight((char *)arg0 + 0x2A20);
            TeamListsMenu_DrawTabs(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    }
    return 0;
}

void fn_1_1670C(void) {
}

/* Creates the name in letters and the picture of the team being edited. */
void TeamListsMenu_BuildLogo(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    f32 pos2[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0xA99, 0x40000110);
    M2C_FIELD(arg0, void **, 0x3300) = TeamWordmark_CreateIn((u8 *)arg0 + 0x2940, 4, 0);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x3300), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x3300), pos[0], pos[1]);
    TeamWordmark_RefreshArrangeTeam(M2C_FIELD(arg0, void **, 0x3300), Arrange_GetEditedSlot());
    Math_ClearVec4(pos2);
    Layout_LoadPoint(pos2, 0xA99, 0x40000114);
    M2C_FIELD(arg0, void **, 0x3304) = TeamCell_CreateForMatch((u8 *)arg0 + 0x2940, Arrange_GetEditedSlot()[1] + 0x21, 0, 2, pos2[0], pos2[1]);
}
#pragma cplusplus on
extern "C" void *PlayerList_Destroy(register void *arg0, register int arg1);
extern "C" int fn_1_16CE8(void *arg0, int arg1);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" int fn_1_16DF4(int *arg0);
extern "C" void *PlayerList_Create(void *arg0);
#pragma fp_contract off
#pragma opt_strength_reduction off
class C167E8 { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void vE4(void *a, void *b); };
class O167E8 { public: virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void v44(s32); };
class P167E8 { public: virtual void v08(); virtual void v0C(); virtual void v10(void *); };
typedef struct { s32 v[2][4]; } T167E8;
typedef struct { f32 x, y; } __attribute__((aligned(16))) V167E8;
typedef struct { u8 b[0x3920]; } L167E8;
typedef struct { u8 a[0x100]; u8 b[0x100]; u8 c[0x100]; void *p0; void *p1; void *p2; u8 pad[0x24]; } E167E8;
typedef struct { u8 pad[0x2A90]; E167E8 e[2]; } W167E8;
extern "C" { void *SurfBuilder_Create(s32); void SurfBuilder_AddGroup(void *, s32, s32); void *SurfBuilder_Build(void *, s32); void Picture_SetData(void *, void *); }
/* Creates the pictures of the two tabs and one name plate for each player, in four columns. */
extern "C" void TeamListsMenu_BuildLists(u8 *self)
{
    T167E8 t = { { { 0x400013C8, 0x400010B0, 0x40001850, 0x40000F40 }, { 0x400017E4, 0x400014CC, 0x400018BC, 0x40000FAC } } };
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 *row = t.v[i];
        E167E8 *e = &((W167E8 *)self)->e[i];
        e->p0 = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(e->p0, 0xA99, row[1]);
        SurfBuilder_AddGroup(e->p0, 0xA99, row[3]);
        Screen_AttachNode(e->a, (s32)(self + 0x2940));
        Pane_SetRoot(e->a, 0);
        Picture_SetData(e->a, SurfBuilder_Build(e->p0, 1));
        e->p1 = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(e->p1, 0xA99, row[2]);
        Screen_AttachNode(e->b, (s32)(self + 0x2940));
        Pane_SetRoot(e->b, 0);
        Picture_SetData(e->b, SurfBuilder_Build(e->p1, 1));
        e->p2 = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(e->p2, 0xA99, row[0]);
        Screen_AttachNode(e->c, (s32)(self + 0x2940));
        Pane_SetRoot(e->c, 0);
        Picture_SetData(e->c, SurfBuilder_Build(e->p2, 1));
    }
    {
        L167E8 a;
        L167E8 b;
        V167E8 p1;
        V167E8 p2;
        V167E8 p3;
        f32 dx;
        f32 dy;
        PlayerList_Create(&a);
        PlayerList_Create(&b);
        ((C167E8 *)self)->vE4(&a, &b);
        Math_ClearVec4(&p1);
        Math_ClearVec4(&p2);
        Math_ClearVec4(&p3);
        Layout_LoadPoint(&p1, 0xA99, 0x40000118);
        Layout_LoadPoint(&p2, 0xA99, 0x4000011C);
        Layout_LoadPoint(&p3, 0xA99, 0x40000120);
        dx = p2.x - p1.x;
        dy = p3.y - p1.y;
        { void *o; s32 j;
        for (j = 0; (u32)j < (u32)fn_1_16DF4((int *)&a); j++) {
            f32 x = p1.x + dx * (f32)(j % 4);
            f32 y = p1.y + dy * (f32)(j / 4);
            o = PlayerPlate_New(self + 0x2940, 1);
            Pane_SetRoot(o, 0);
            Pane_SetPosXY(o, x, y);
            ((O167E8 *)o)->v44(fn_1_16CE8(&a, j));
            ((P167E8 *)(self + 0x2D9C))->v10(o);
        }
        }
        { void *o; s32 j;
        for (j = 0; (u32)j < (u32)fn_1_16DF4((int *)&b); j++) {
            f32 x = p1.x + dx * (f32)(j % 4);
            f32 y = p1.y + dy * (f32)(j / 4);
            o = PlayerPlate_New(self + 0x2940, 1);
            Pane_SetRoot(o, 0);
            Pane_SetPosXY(o, x, y);
            ((O167E8 *)o)->v44(fn_1_16CE8(&b, j));
            ((P167E8 *)(self + 0x30CC))->v10(o);
        }
        }
        PlayerList_Destroy(&b, -1);
        PlayerList_Destroy(&a, -1);
    }
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset


/* Prepares an empty list of players. */
void *PlayerList_Create(void *arg0) {
    void **field = (void **)((char *)arg0 + 0x391c);
    *field = (void *)((u8 *)lbl_1_data_2078);
    PlayerList_CreateBase(arg0);
    return arg0;
}

extern void *lbl_1_data_21A0[];
void NodeList_InitLink(void *);
void *NodeList_CreateEntry(void *, void *);
/* Frees a list of players. */
void *PlayerList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        PlayerList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int fn_1_17504(void *, int);
int fn_1_16CE8(void *arg0, int arg1) {
    return fn_1_17504(arg0, arg1);
}

/* Puts a part of a screen in a group. */
void NodeGroup_Add(void *arg0, void *arg1) {
    void *local = arg1;
    NodeList_Add((char *)arg0 + 4, &local);
}

/* Puts a part at the end of the list of a group. */
void NodeList_Add(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = NodeList_CreateEntry(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

/* Creates one entry of the list of a group of parts. */
void *NodeList_CreateEntry(void *arg0, void *arg1) {
    NodeList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((u8 *)lbl_1_data_21A0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_21B8[];
/* Prepares the bare link shared by the entries of a group of parts. */
void NodeList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_21B8);
}

int fn_1_16DF4(int *arg0) {
    return fn_1_17508(arg0);
}

#pragma use_lmw_stmw on
/* Fills the two lists with the players of the edited team: major league squad and minors, by position. */
void TeamListsMenu_FillLists(void *arg0, void *arg1, void *arg2) {
    int n;
    int i;
    void *obj;

    n = Arrange_CountPlayers();
    for (i = 0; i < n; i++) {
        obj = Arrange_GetEditedPlayer(i);
        if (fn_1_16EA4(obj) == 1) {
            fn_1_16EAC(arg1, obj);
        } else if (fn_1_16EA4(obj) == 2) {
            fn_1_16EAC(arg2, obj);
        }
    }
    PlayerList_SortByOrder(arg1, 1);
    PlayerList_SortByOrder(arg2, 1);
}
#pragma use_lmw_stmw reset
u8 fn_1_16EA4(void *arg0) {
    return *((u8 *)arg0 + 0x55);
}

int fn_1_16EAC(void *arg0, void *arg1) {
    int PlayerList_Add(void *, void *);
    return PlayerList_Add(arg0, arg1);
}

s32 fn_1_16FF0(void *arg0) {
    return ListCursor_GetIndex((char *)arg0 + 0x2A20);
}

/* Prepares one of the two lists of names of a team. */
void *TeamListTab_Create(void *arg0) {
    Picture_Create(arg0);
    Picture_Create((char *)arg0 + 0x100);
    Picture_Create((char *)arg0 + 0x200);
    NodeGroup_Create((char *)arg0 + 0x30C);
    *(int *)((char *)arg0 + 0x308) = 0;
    *(int *)((char *)arg0 + 0x300) = 0;
    *(int *)((char *)arg0 + 0x304) = 0;
    return arg0;
}

/* Prepares an empty group of parts of a screen that are shown, hidden and freed together. */
void *NodeGroup_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_2170);
    NodeList_Create((char *)arg0 + 4);
    return arg0;
}

/* Prepares the empty list of a group of parts. */
void *NodeList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_2190);
    NodeList_InitEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

void *NodeList_InitEnd(void *);
/* Prepares the end mark of the list of a group of parts. */
void *NodeList_InitEnd(void *arg0) {
    NodeList_InitLink(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_21A0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
/* Frees the pictures of one of the two lists of names. */
extern "C" void TeamListTab_Release(void *arg0) {
    VObj *p;
    p = *(VObj **)((char *)arg0 + 0x308);
    if (p != 0) {
        delete p;
        *(VObj **)((char *)arg0 + 0x308) = 0;
    }
    p = *(VObj **)((char *)arg0 + 0x300);
    if (p != 0) {
        delete p;
        *(VObj **)((char *)arg0 + 0x300) = 0;
    }
    p = *(VObj **)((char *)arg0 + 0x304);
    if (p != 0) {
        delete p;
        *(VObj **)((char *)arg0 + 0x304) = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct Sub171CC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32);
};
struct Obj171CC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    u8 pad04[0xFC];
    Sub171CC sub100;
    u8 pad104[0xFC];
    Sub171CC sub200;
    u8 pad204[0x108];
    Sub171CC sub30C;
};
/* Shows a list of names with its tab lit, or hides it with its tab dark. */
extern "C" void TeamListTab_SetSelected(Obj171CC *arg0, s32 arg1) {
    arg0->sub200.vf10(arg1);
    arg0->vf10(arg1);
    arg0->sub100.vf10(arg1 == 0);
    arg0->sub30C.vf1C(arg1);
}
/* Shows the list of names of the chosen tab and hides the other. */
extern "C" void TeamListsMenu_DrawTabs(void *arg0) {
    u8 *a = (u8 *)arg0;
    s32 side = fn_1_16FF0(arg0);
    s32 i;
    for (i = 0; i < 2; i++) {
        TeamListTab_SetSelected((Obj171CC *)(a + 0x2A90 + i * 0x330), i == side);
    }
    if (side == 0) {
        ((Obj2 *)(a + 0x3100))->vf10(0);
        ((Obj2 *)(a + 0x3200))->vf10(1);
        (*(Obj2 **)(a + 0x30F8))->vf10(0);
        (*(Obj2 **)(a + 0x30FC))->vf10(1);
    } else {
        ((Obj2 *)(a + 0x3100))->vf10(1);
        ((Obj2 *)(a + 0x3200))->vf10(0);
        (*(Obj2 **)(a + 0x30F8))->vf10(1);
        (*(Obj2 **)(a + 0x30FC))->vf10(0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Shows or hides all the parts of a group. */
extern "C" void NodeGroup_SetVisible(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    NodeList_ClearPlace(&it);
    for (fn_1_15E10(&begin, (void *)(arg0 + 4)), NodeList_CopyPlace(&it, &begin);
         fn_1_15E20(&end, (void *)(arg0 + 4)), NodeList_HasMore(&it, &end);
         NodeList_GoNext(&next, &it, 0)) {
        (*(Obj2 **)NodeList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
void fn_1_17308(void *arg0) {
}

s32 fn_1_1730C(void *arg0) {
    return fn_1_17634((char *)arg0 + 4);
}

#pragma dont_inline reset

#pragma dont_inline on
/* Gives one part of a group by its place. */
s32 NodeGroup_GetAt(s32 arg0, int arg1) {
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    NodeList_ClearPlace(&it);
    for (fn_1_15E10(&begin, (void *)(arg0 + 4)), NodeList_CopyPlace(&it, &begin);
         fn_1_15E20(&end, (void *)(arg0 + 4)), NodeList_HasMore(&it, &end);
         NodeList_GoNext(&next, &it, 0)) {
        s32 value = *(s32 *)NodeList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}
#pragma dont_inline reset
/* Prepares the inner part of a list of players: one block and no player. */
void *PlayerList_CreateBase(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_21D0);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    PlayerList_CreateBlock((char *)arg0 + 0x10);
    return arg0;
}

/* Frees the inner part of a list of players and its blocks. */
void *PlayerList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_21D0);
        PlayerList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        PlayerList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int PlayerList_FindEntry(void *, int);
int PlayerList_AddBlock(void *);
void *Player_Copy();
/* Adds a copy of a player to a list that grows in blocks of 64. */
int PlayerList_Add(void *arg0, void *arg1) {
    s32 *fields = (s32 *)arg0;
    Player_Copy((char *)fields[6] + fields[3] * 0xe4 + 0xc, arg1);
    fields[1]++;
    if (++fields[3] >= 0x40) {
        PlayerList_AddBlock(arg0);
    }
    return 1;
}

int fn_1_17504(void *arg0, int arg1) { return PlayerList_FindEntry(arg0, arg1); }

int fn_1_17508(int* arg0) { return arg0[1]; }

#pragma cplusplus on
struct VObj08_17510 {
    virtual void vf08(int);
};
/* Frees the extra blocks of a list of players and leaves it empty. */
extern "C" int PlayerList_FreeBlocks(void *arg0) {
    VObj08_17510 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj08_17510 **)((char *)arg0 + 0x14);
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

/* Adds room for 64 more players to a list. */
int PlayerList_AddBlock(void *arg0) {
    s32 *fields = (s32 *)arg0;
    s32 *block = (s32 *)Memory_NewInHeap(0x390c, 1);
    if (block != 0) {
        block = (s32 *)PlayerList_CreateBlock(block);
    }
    if (block == 0) {
        return 0;
    }
    block[2] = fields[6];
    block[1] = (s32)((char *)arg0 + 0x10);
    ((s32 *)fields[6])[1] = (s32)block;
    fields[6] = (s32)block;
    fields[2]++;
    fields[3] = 0;
    return 1;
}

int fn_1_1761C(int* arg0) { return arg0[1]; }

s32 fn_1_17624(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *fn_1_1762C(void *arg0) {
    return (char *)arg0 + 0xC;
}

s32 fn_1_17634(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

/* Frees the bare link of the list of a group of parts. */
void *NodeList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}


s32 Traits_Assign(s32 arg0, void *arg1);
#pragma push
#pragma legacy_struct_alignment on
typedef struct Rec_1767C {
    struct { u16 v[9]; } m0;
    u16 m12;
    struct { u16 v[13]; } m14;
    u16 m2E;
    struct { u16 v[13]; } m30;
    u16 m4A;
    u16 m4C;
    u8 m4E;
    u8 m4F;
    u8 m50;
    u8 m51;
    u16 m52;
    u8 m54;
    u8 m55;
    u8 m56;
    u8 m57;
    u8 m58;
    u8 m59;
    u8 m5A;
    u8 m5B;
    u16 m5C;
    u16 m5E;
    u8 m60;
    u8 m61;
    u8 m62;
    struct { u8 v[9]; } m63;
    u8 m6C;
    u8 m6D;
    u8 m6E;
    u8 m6F;
    u8 m70;
    u8 m71;
    u8 m72;
    u8 m73;
    u8 m74;
    u8 m75;
    u8 m76;
    u8 m77;
    u8 m78;
    u8 m79;
    u8 m7A;
    u32 m7C[5];
    u8 m90;
    u8 m91;
    u8 m92;
    u8 m93;
    u8 m94;
    u8 m95;
    u8 m96;
    u8 m97;
    u8 m98;
    u8 m99;
    u16 m9A;
    u16 m9C;
    u16 m9E;
    u16 mA0;
    u32 mA4;
    u8 mA8;
    struct { u8 v[9]; } mA9;
    u8 mB2;
    u8 mB3;
    u8 mB4;
    struct { u8 v[9]; } mB5;
    u8 mBE;
    u8 mBF;
    u8 mC0;
    u8 mC1;
    u8 mC2;
    u8 mC3;
    struct { u8 v[9]; } mC4;
    struct { u8 v[9]; } mCD;
    u8 mD6;
    u8 mD7;
    u8 mD8;
    u8 mD9;
    u8 mDA;
    u8 mDB;
    u8 mDC;
    u8 mDD;
    u32 mE0;
} Rec_1767C;
s32 Traits_Assign(s32 arg0, void *arg1);
/* Copies the whole record of a player. */
void *Player_Copy(Rec_1767C *dst, Rec_1767C *src) {
    dst->m0 = src->m0;
    dst->m12 = src->m12;
    dst->m14 = src->m14;
    dst->m2E = src->m2E;
    dst->m30 = src->m30;
    dst->m4A = src->m4A;
    dst->m4C = src->m4C;
    dst->m4E = src->m4E;
    dst->m4F = src->m4F;
    dst->m50 = src->m50;
    dst->m51 = src->m51;
    dst->m52 = src->m52;
    dst->m54 = src->m54;
    dst->m55 = src->m55;
    dst->m56 = src->m56;
    dst->m57 = src->m57;
    dst->m58 = src->m58;
    dst->m59 = src->m59;
    dst->m5A = src->m5A;
    dst->m5B = src->m5B;
    dst->m5C = src->m5C;
    dst->m5E = src->m5E;
    dst->m60 = src->m60;
    dst->m61 = src->m61;
    dst->m62 = src->m62;
    dst->m63 = src->m63;
    dst->m6C = src->m6C;
    dst->m6D = src->m6D;
    dst->m6E = src->m6E;
    dst->m6F = src->m6F;
    dst->m70 = src->m70;
    dst->m71 = src->m71;
    dst->m72 = src->m72;
    dst->m73 = src->m73;
    dst->m74 = src->m74;
    dst->m75 = src->m75;
    dst->m76 = src->m76;
    dst->m77 = src->m77;
    dst->m78 = src->m78;
    dst->m79 = src->m79;
    dst->m7A = src->m7A;
    Traits_Assign((s32)&dst->m7C, &src->m7C);
    dst->m90 = src->m90;
    dst->m91 = src->m91;
    dst->m92 = src->m92;
    dst->m93 = src->m93;
    dst->m94 = src->m94;
    dst->m95 = src->m95;
    dst->m96 = src->m96;
    dst->m97 = src->m97;
    dst->m98 = src->m98;
    dst->m99 = src->m99;
    dst->m9A = src->m9A;
    dst->m9C = src->m9C;
    dst->m9E = src->m9E;
    dst->mA0 = src->mA0;
    dst->mA4 = src->mA4;
    dst->mA8 = src->mA8;
    dst->mA9 = src->mA9;
    dst->mB2 = src->mB2;
    dst->mB3 = src->mB3;
    dst->mB4 = src->mB4;
    dst->mB5 = src->mB5;
    dst->mBE = src->mBE;
    dst->mBF = src->mBF;
    dst->mC0 = src->mC0;
    dst->mC1 = src->mC1;
    dst->mC2 = src->mC2;
    dst->mC3 = src->mC3;
    dst->mC4 = src->mC4;
    dst->mCD = src->mCD;
    dst->mD6 = src->mD6;
    dst->mD7 = src->mD7;
    dst->mD8 = src->mD8;
    dst->mD9 = src->mD9;
    dst->mDA = src->mDA;
    dst->mDB = src->mDB;
    dst->mDC = src->mDC;
    dst->mDD = src->mDD;
    dst->mE0 = src->mE0;
    return dst;
}
#pragma pop

/* Copies the special abilities of a player from one place to another. */
s32 Traits_Assign(s32 arg0, void *arg1) {
    M2C_UNK Traits_CopyWords();
    Traits_CopyWords();
    return arg0;
}

/* Copies the five words that hold the special abilities of a player. */
M2C_UNK Traits_CopyWords(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
    ((s32 *)arg0)[4] = ((s32 *)arg1)[4];
    return (s32)arg0;
}

/* Prepares a block of 64 empty players of a list. */
void *PlayerList_CreateBlock(void *arg0) {
    void **fields = (void **)arg0;
    fields[0] = ((u8 *)lbl_1_data_21DC);
    __construct_array((u8 *)arg0 + 0xC, Player_Create, Player_Destroy, 0xE4, 0x40);
    fields[2] = arg0;
    fields[1] = arg0;
    return arg0;
}

#pragma cplusplus on
struct VObj08_17C34 {
    virtual void vf08(int);
};
/* Frees a block of 64 players and the ones after it. */
extern "C" void *PlayerList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08_17C34 *obj = *(VObj08_17C34 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_21DC);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08_17C34 **)((char *)arg0 + 4) = 0;
        }
        __destroy_arr((char *)arg0 + 0xC, Player_Destroy, 0xE4, 0x40);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Finds where a player of a list is kept, by his place. */
int PlayerList_FindEntry(void *arg0, int arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 slot = (u32)arg1 & 0x3F;
    u8 *node = (u8 *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(u8 **)(node + 4);
    }
    return (int)(node + slot * 0xE4 + 0xC);
}

void *lbl_1_data_2078[4] = { 0, 0, (void *)PlayerList_Destroy, 0 };

void *lbl_1_data_2088[58] = {
    0, 0, (void *)TeamListsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)TeamListsMenu_Release, (void *)TeamListsMenu_Init, (void *)Screen_AreFilesReady,
    (void *)TeamListsMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)TeamListsMenu_Build, (void *)Screen_UpdateEnter, (void *)fn_1_16660, (void *)Screen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TeamListsMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)fn_1_1670C,
    (void *)TeamListsMenu_BuildLogo, (void *)TeamListsMenu_FillLists
};
void *lbl_1_data_2170[8] = {
    0, 0, (void *)NodeGroup_Destroy, (void *)fn_1_1730C, (void *)NodeGroup_Add, (void *)NodeGroup_GetAt,
    (void *)NodeGroup_Clear, (void *)NodeGroup_SetVisible
};
void *lbl_1_data_2190[4] = { 0, 0, (void *)NodeList_Destroy, 0 };
void *lbl_1_data_21A0[6] = {
    0, 0, (void *)NodeList_DestroyEnd, (void *)fn_1_1761C, (void *)fn_1_17624, (void *)fn_1_1762C
};
#pragma explicit_zero_data on
s32 lbl_1_data_21B8[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_21D0[3] = { 0, 0, (void *)PlayerList_DestroyBase };
void *lbl_1_data_21DC[3] = { 0, 0, (void *)PlayerList_DestroyBlock };

const s32 lbl_1_rodata_420[2] = { 20, 0 };
