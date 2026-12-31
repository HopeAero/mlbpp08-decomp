/* Functions from 0x0024FF9C to 0x00251EDC of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *OffenseRowList_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void CursorList_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void LineupMenu_Destroy(void *, s32);
static inline s32 Lt251BD0(s32 a, s32 b) { return a < b + 8; }
#pragma cplusplus on
struct Obj2509B0 { virtual ~Obj2509B0(); };
struct Obj251DD4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct T250AA0Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
struct V25093C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
#pragma cplusplus reset

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

#pragma cplusplus on
struct Obj25190C_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct Obj251B30_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
};
struct Obj251BA4 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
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
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0();
};
struct Obj250E5C : Obj251BA4 {
    virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120();
    virtual void vf124();
};
struct Obj251B30 : Obj251BA4 {
    u8 pad[0x32E0 - 4];
    Obj251B30_Sub sub;
};
struct Obj251BF4 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(int);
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(void *, int, int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj251A58_Sub {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
struct Obj251A58 {
    u8 pad0[0x32C8];
    s32 unk32C8;
    u8 pad1[0x32E0 - 0x32CC];
    Obj251A58_Sub sub;
    u8 pad2[0x3440 - 0x32E4];
    u8 unk3440[0x3520 - 0x3440];
    s32 unk3520;
    s32 unk3524;
    s32 unk3528;
};
#pragma cplusplus reset
extern s16 PlayerPlate_GetHeight(void);
extern void ScrollBar_SetPosition(s32, s32, s32);
extern u8 lbl_1_data_64738[216];
extern void *lbl_1_data_649C8[];
void OffenseRowChain_Clear(void *);
extern void PlainScreen_Create(void*);

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void** MatchSubReturn_Create(void** arg0);

extern void PlainScreen_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma cplusplus on
struct Obj250090 {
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
    virtual void vfB8(int);
};
extern "C" void MatchSub_MarkPinchHitter(void);
extern "C" void MatchSub_MarkPinchRunners(void);
extern "C" void MatchSub_ClearUnchangedDefenseFlag(void);
extern "C" void Match_ApplyPlaySettings(void);
extern "C" void MatchSub_PlayConfirmChime(void);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void *Engine_GetSound(void);
extern "C" void Scene_ForgetAfter(void *, int);
extern "C" void Sound_FadeOutMusic(void *, int);

#pragma cplusplus reset

extern u8 lbl_1_data_64818[80];
#pragma cplusplus on
struct Obj250168 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
extern "C" void *OffenseRow_Create(void *);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" void Picture_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, s32);

extern "C" {
extern s32 lbl_1_data_64810;
s32 Picture_ResolveData(s32, s32);
void Picture_SetData(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
u32 *Match_GetRules(void);
void *PlayerRow_New(void *, s32, s32, s32);
void *BatterGradeRow_New(void *, s32);
}
struct Obj2502F0_Sub {
    virtual ~Obj2502F0_Sub();
};
struct Obj2502F0 {
    u8 pad[0x1E0];
    Obj2502F0_Sub *p1E0;
    Obj2502F0_Sub *p1E4;
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_64810;
extern s32 lbl_1_data_64814;
extern s32 Picture_IsAutoPos(void *);
extern void Picture_SetAutoPos(void *, s32);
extern s32 Picture_ResolveData(s32, s32);
extern void Picture_SetData(void *, s32);

#pragma cplusplus on
struct Obj250538 {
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(int);
};
extern "C" Obj250538 *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void FormIcon_SetPicture(void *, int);
extern "C" void BatterGradeRow_SetPlayer(void *, int, int);

#pragma cplusplus reset

extern void *lbl_1_data_64880[];
extern void LineupMenu_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern void CursorList_Create(void *);
extern void ListCursor_Create(void *);
extern void Slide_Create(void *);
extern void Pane_Create(void *);
void *OffenseRowList_Create(void *);

/* Initializes the base class shared by the in-match pinch-hitter and pinch-runner screens. */
void *OffenseSubMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_64880);
    __construct_array((u8 *)arg0 + 0x2B40, Picture_Create, Picture_Destroy, 0x100, 6);
    Picture_Create((u8 *)arg0 + 0x3140);
    CursorList_Create((u8 *)arg0 + 0x3240);
    ListCursor_Create((u8 *)arg0 + 0x325C);
    Slide_Create((u8 *)arg0 + 0x32E0);
    Pane_Create((u8 *)arg0 + 0x3360);
    Pane_Create((u8 *)arg0 + 0x3440);
    OffenseRowList_Create((u8 *)arg0 + 0x352C);
    *(int *)((u8 *)arg0 + 0x32C8) = 0;
    *(int *)((u8 *)arg0 + 0x3528) = 0;
    *(int *)((u8 *)arg0 + 0x32CC) = 0;
    *(int *)((u8 *)arg0 + 0x32D0) = 0;
    *(int *)((u8 *)arg0 + 0x32D4) = 0;
    *(int *)((u8 *)arg0 + 0x3520) = 0;
    *(int *)((u8 *)arg0 + 0x3524) = 0;
    return arg0;
}

extern void *lbl_1_data_649A8[];
void *OffenseRowList_Create(void *);
void *OffenseRowChain_Create(void *);
/* Initializes the wrapper list holding player row widgets for batting substitution screens. */
void *OffenseRowList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_649A8);
    OffenseRowChain_Create((char *)arg0 + 4);
    return arg0;
}

void *OffenseRowNode_CreateSentinel(void *);
/* Initializes the internal doubly linked list of batting substitution row pointers. */
void *OffenseRowChain_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_649C8);
    OffenseRowNode_CreateSentinel((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_649D8[];
void *OffenseRowNode_CreateSentinel(void *);
void OffenseRowNode_CreateBase(void *);
/* Initializes the sentinel node of the batting substitution row linked list. */
void *OffenseRowNode_CreateSentinel(void *arg0) {
    OffenseRowNode_CreateBase(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_649D8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_649F0[];
/* Initializes the base vtable of a batting substitution list node. */
void OffenseRowNode_CreateBase(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_649F0);
}

extern void* OffenseRowNode_DestroyBase(void*, int);
extern void OffenseRowNode_Free(void*);
/* Destroys a batting substitution list node and optionally frees it. */
void* OffenseRowNode_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        OffenseRowNode_DestroyBase(arg0, 0);
        if (arg1 > 0) OffenseRowNode_Free(arg0);
    }
    return arg0;
}

/* Frees memory allocated for a batting substitution list node. */
void OffenseRowNode_Free(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
/* Clears and destroys the internal doubly linked list of batting substitution rows. */
void *OffenseRowChain_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_649C8);
        OffenseRowChain_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        OffenseRowNode_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void OffenseRowChain_Clear(void *);
void OffenseRowChain_PopFront(void *);
void OffenseRowChain_End(void *, void *);
void OffenseRowChain_Begin(void *, void *);
/* Removes and deletes all nodes from the batting substitution row linked list. */
void OffenseRowChain_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((OffenseRowChain_End)(&end, arg0), (OffenseRowChain_Begin)(&begin, arg0), OffenseRowIter_NotEqual(&begin, &end))
        OffenseRowChain_PopFront(arg0);
}

#pragma cplusplus on
struct VObj250884 { virtual ~VObj250884(); };
/* Unlinks and deletes the first node from the batting substitution row linked list. */
extern "C" void OffenseRowChain_PopFront(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj250884 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

void OffenseRowIter_Set(int* arg0, int arg1);

/* Returns an iterator pointing to the first node of the batting substitution row list. */
void OffenseRowChain_Begin(void *arg0, void *arg1) { OffenseRowIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

/* Returns an iterator pointing to the end sentinel of the batting substitution row list. */
void OffenseRowChain_End(void *arg0, void *arg1) { OffenseRowIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }

/* Sets a batting substitution row list iterator to point at a specific node. */
void OffenseRowIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

/* Checks whether two batting substitution row list iterators point to different nodes. */
int OffenseRowIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
/* Detaches, deletes, and destroys the batting substitution row list wrapper. */
extern "C" void *OffenseRowList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_649A8);
        ((V25093C *)arg0)->vf18();
        OffenseRowChain_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void OffenseRowIter_Init(s32 *);
extern "C" void OffenseRowChain_Begin(void *, void *);
extern "C" void OffenseRowIter_Copy(s32 *, s32 *);
extern "C" void OffenseRowChain_End(void *, void *);
extern "C" int OffenseRowIter_NotEqual(void *, void *);
extern "C" void OffenseRowChain_Clear(void *);
extern "C" void Screen_DetachNode(void *);
extern "C" void *OffenseRowIter_Deref(void *);
extern "C" void OffenseRowIter_PostInc(void *, void *, int);
/* Detaches and deletes every player row widget stored in the batting substitution row list. */
extern "C" void OffenseRowList_ClearAndDelete(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    OffenseRowIter_Init(&it);
    for (OffenseRowChain_Begin(&begin, (void *)(arg0 + 4)), OffenseRowIter_Copy(&it, &begin);
         OffenseRowChain_End(&end, (void *)(arg0 + 4)), OffenseRowIter_NotEqual(&it, &end);
         OffenseRowIter_PostInc(&next, &it, 0)) {
        Obj2509B0 *obj = *(Obj2509B0 **)OffenseRowIter_Deref(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    OffenseRowChain_Clear((void *)(arg0 + 4));
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Initializes a batting substitution row list iterator to null. */
void OffenseRowIter_Init(s32 *arg0) {
    *arg0 = 0;
}

/* Copies one batting substitution row list iterator to another. */
void OffenseRowIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
struct Obj250A8C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};
/* Returns the stored row pointer from a batting substitution list iterator. */
extern "C" void *OffenseRowIter_Deref(void *arg0) {
    return (*(Obj250A8C **)arg0)->vf14();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void OffenseRowIter_Assign(s32 *, s32 *);
/* Advances a batting substitution list iterator to the next node and returns its previous value. */
extern "C" void OffenseRowIter_PostInc(void *arg0, void *arg1, int arg2) {
    OffenseRowIter_Assign((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T250AA0Obj **)arg1)->vf10();
}
#pragma cplusplus reset

/* Assigns a batting substitution list iterator from another iterator. */
void OffenseRowIter_Assign(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

/* Destroys the base batting substitution screen and all its embedded controls. */
void *OffenseSubMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        OffenseRowList_Destroy((u8 *)arg0 + 0x352C, -1);
        Pane_Destroy((u8 *)arg0 + 0x3440, -1);
        Pane_Destroy((u8 *)arg0 + 0x3360, -1);
        Slide_Destroy((u8 *)arg0 + 0x32E0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x325C, -1);
        CursorList_Destroy((u8 *)arg0 + 0x3240, -1);
        Picture_Destroy((u8 *)arg0 + 0x3140, -1);
        __destroy_arr((u8 *)arg0 + 0x2B40, Picture_Destroy, 0x100, 6);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Obj250BB8 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC();
};
struct VObj250C60 { virtual ~VObj250C60(); };
extern "C" void LineupMenu_Init(void *);
extern "C" void *fn_1_1B450(void *);
extern "C" void LineupMenuFlags_SetHeader(u8 *, u8);
extern "C" void LineupMenuFlags_SetTeamBanner(void *, s32);
extern "C" void LineupMenuFlags_SetControlTag(u8 *, u8);
extern "C" void fn_1_1B448(void *, s32);
extern "C" void fn_1_1B458(void *, s32);
extern "C" void fn_1_10C98(void *, s32);
/* Enables header, team banner, control tag, and player sheet on batting substitution screens. */
extern "C" void OffenseSubMenu_Init(Obj250BB8 *arg0) {
    LineupMenu_Init(arg0);
    LineupMenuFlags_SetHeader((u8 *)fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 0);
    LineupMenuFlags_SetControlTag((u8 *)fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 0);
    fn_1_1B458(fn_1_1B450(arg0), 0);
    fn_1_10C98(arg0->vfD0(), 1);
}

extern "C" void LineupMenu_Release(void *);
extern "C" s32 Match_GetGameMode(void);
extern "C" void *Engine_GetSound(void);
extern "C" s32 fn_80020318(void *);
extern "C" void *Scene_GetManager(void);
extern "C" void Scene_SetFiles(void *, void *, s32);
extern "C" void Screen_SetState(void *, s32);
/* packs the page needs (0 ends the list) */
const u32 packs250CC0[11] = { 0x1F, 0x687, 0xBDD, 0x69B, 0x6B0, 0x6D8, 0x689, 0x219, 0x29F, 0x7BF, 0 };
/* Frees the main panel and base resources of a batting substitution screen. */
extern "C" void OffenseSubMenu_Release(void *self) {
    u8 *arg0 = (u8 *)self;
    VObj250C60 *o = *(VObj250C60 **)(arg0 + 0x3524);
    if (o != 0) {
        delete o;
        *(s32 *)(arg0 + 0x3524) = 0;
    }
    LineupMenu_Release(arg0);
}

/* Requests the graphics archives needed by batting substitution screens. */
extern "C" void OffenseSubMenu_LoadFiles(void *arg0) {
    if (Match_GetGameMode() == 4 && fn_80020318(Engine_GetSound()) != 0) {
        return;
    }
    Scene_SetFiles(Scene_GetManager(), (void *)packs250CC0, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus reset

void Screen_StartBuild(void);
s32 LoadingSign_IsMade(void);
void LoadingSign_Show(s32);
/* Starts building a batting substitution screen and hides the loading icon. */
void OffenseSubMenu_StartBuild(void) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
}

#pragma cplusplus on
extern "C" void LineupMenu_Build(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpButton(void *, s32, s32);
extern "C" void Screen_SetState(void *, s32);
/* Finishes building a batting substitution screen, adds help items, and fills the player lists. */
extern "C" void OffenseSubMenu_Build(Obj250BB8 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpButton(arg0, 0xE, 4);
    arg0->vfE4();
    arg0->vfEC();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

void fn_1_250DEC(void) {
}

#pragma cplusplus on
extern "C" void LineupMenu_Update(void *);
extern "C" void OffenseSubMenu_UpdateTopButtons(void *);
extern "C" void OffenseSubMenu_UpdateList(void *);
extern "C" void OffenseSubMenu_UpdateScroll(Obj251B30 *);
/* Updates one frame of a batting substitution screen in top-tabs, list, or scroll state. */
extern "C" void OffenseSubMenu_Update(void *arg0) {
    LineupMenu_Update(arg0);
    switch (*(int *)((u8 *)arg0 + 0x32C8)) {
    case 0:
        OffenseSubMenu_UpdateTopButtons(arg0);
        break;
    case 1:
        OffenseSubMenu_UpdateList(arg0);
        break;
    case 2:
        OffenseSubMenu_UpdateScroll((Obj251B30 *)arg0);
        break;
    }
}

extern "C" void *Input_GetSidePort(void);
extern "C" s32 Input_IsAcceptPressed(void *);
extern "C" s32 Input_IsCancelPressed(void *);
extern "C" s32 Input_IsLeftPressed(void *);
extern "C" s32 Input_IsRightPressed(void *);
extern "C" s32 Input_IsUpPressed(void *);
extern "C" s32 Input_IsDownPressed(void *);
extern "C" s32 Input_IsDataPressed(void *);
/* Dispatches directional, accept, cancel, and player-sheet inputs while browsing a batting sub list. */
extern "C" void OffenseSubMenu_UpdateList(void *arg) {
    void *p;
    Obj250E5C *arg0 = (Obj250E5C *)arg;
    arg0->vfD4();
    p = Input_GetSidePort();
    if (Input_IsAcceptPressed(p)) {
        arg0->vf104();
    } else if (Input_IsCancelPressed(p)) {
        arg0->vf108();
    } else if (Input_IsLeftPressed(p)) {
        arg0->vf100();
    } else if (Input_IsRightPressed(p)) {
        arg0->vfFC();
    } else if (Input_IsUpPressed(p)) {
        arg0->vfF4();
    } else if (Input_IsDownPressed(p)) {
        arg0->vfF8();
    } else if (Input_IsDataPressed(p)) {
        arg0->vf11C();
        arg0->vf5C();
    }
}

#pragma cplusplus reset

void fn_1_250FC8(void) {
}

void fn_1_250FCC(void) {
}

void fn_1_250FD0(void) {
}

void fn_1_250FD4(void) {
}

void fn_1_250FD8(void) {
}

void fn_1_250FDC(void) {
}

void fn_1_250FE0(void) {
}
#pragma cplusplus on
class Obj250FE4 { public:
virtual s32 vf8();
virtual s32 vfc();
virtual s32 vf10();
virtual s32 vf14();
virtual s32 vf18();
virtual s32 vf1c();
virtual s32 vf20();
virtual s32 vf24();
virtual s32 vf28();
virtual s32 vf2c();
virtual s32 vf30();
virtual s32 vf34();
virtual s32 vf38();
virtual s32 vf3c();
virtual s32 vf40();
virtual s32 vf44();
virtual s32 vf48();
virtual s32 vf4c();
virtual s32 vf50();
virtual s32 vf54();
virtual s32 vf58();
virtual s32 vf5c();
virtual s32 vf60();
virtual s32 vf64();
virtual s32 vf68();
virtual s32 vf6c();
virtual s32 vf70();
virtual s32 vf74();
virtual s32 vf78();
virtual s32 vf7c();
virtual s32 vf80();
virtual s32 vf84();
virtual s32 vf88();
virtual s32 vf8c();
virtual s32 vf90();
virtual s32 vf94();
virtual s32 vf98();
virtual s32 vf9c();
virtual s32 vfa0();
virtual s32 vfa4();
virtual s32 vfa8();
virtual s32 vfac();
virtual s32 vfb0();
virtual s32 vfb4();
virtual s32 vfb8(s32);
virtual s32 vfbc();
virtual s32 vfc0();
virtual s32 vfc4();
virtual s32 vfc8();
virtual s32 vfcc();
virtual s32 vfd0();
virtual s32 vfd4();
virtual s32 vfd8();
virtual s32 vfdc();
virtual s32 vfe0();
virtual s32 vfe4();
virtual s32 vfe8();
virtual s32 vfec();
virtual s32 vff0();
virtual s32 vff4();
virtual s32 vff8();
virtual s32 vffc();
virtual s32 vf100();
virtual s32 vf104();
virtual s32 vf108();
virtual s32 vf10c();
virtual s32 vf110();
virtual s32 vf114();
virtual s32 vf118();
u8 pad[0x325C - 4]; u8 sub[4]; };
extern "C" void *Input_GetSidePort(void);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 Input_IsAcceptPressed(void *);
extern "C" s32 Input_IsCancelPressed(void *);
extern "C" s32 Input_IsLeftPressed(void *);
extern "C" s32 Input_IsRightPressed(void *);
extern "C" s32 Input_IsUpPressed(void *);
extern "C" s32 Input_IsDownPressed(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
/* Handles controller input while the cursor is on the top tabs of a batting substitution screen. */
extern "C" void OffenseSubMenu_UpdateTopButtons(void *self_) {
    s32 done = 0;
    void *m;
    s32 mode;
    Obj250FE4 *self = (Obj250FE4 *)self_;
    m = ((void *(*)(s32))Input_GetSidePort)(self->vfdc());
    mode = ListCursor_GetIndex(self->sub);
    if (Input_IsAcceptPressed(m)) {
        if (mode == 5) {
            if (self->vf118()) {
                self->vf114();
                self->vff0();
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            if (self->vfb8(mode)) {
                done = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (Input_IsCancelPressed(m)) {
        if (mode == 0) {
            if (self->vf118()) {
                ListCursor_SetIndex(self->sub, 5);
            } else if (self->vfbc()) {
                done = 1;
            }
            self->vff0();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            if (self->vf118()) {
                if (mode == 5) {
                    self->vf114();
                } else {
                    ListCursor_SetIndex(self->sub, 5);
                }
            } else {
                ListCursor_SetIndex(self->sub, 0);
            }
            self->vff0();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(m)) {
        if (ListCursor_MoveLeft(self->sub)) {
            self->vff0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(m)) {
        if (ListCursor_MoveRight(self->sub)) {
            self->vff0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(m)) {
        self->vff4();
    } else if (Input_IsDownPressed(m)) {
        self->vff8();
    }
    if (done) {
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset


void fn_1_2512F8(void) {
}

void fn_1_2512FC(void) {
}

void fn_1_251300(void) {
}

void fn_1_251304(void) {
}
#pragma cplusplus on
struct Obj251400 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
extern "C" s32 OffenseSubMenu_CanLeave(void);
/* Routes a top tab selection on a batting substitution screen to the match or another pause screen. */
extern "C" s32 OffenseSubMenu_SelectOption(Obj251400 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (OffenseSubMenu_CanLeave() == 0) {
            return 0;
        }
        arg0->vfC0(0x1C, 0);
        break;
    case 1:
        arg0->vfC0(0x19, 0);
        break;
    case 2:
        arg0->vfC0(0x17, 0);
        break;
    case 3:
        arg0->vfC0(0x18, 0);
        break;
    case 4:
        arg0->vfC0(0x1B, 0);
        break;
    }
    return 1;
}

/* Validates batting substitutions and returns to the match. */
extern "C" s32 OffenseSubMenu_GoBack(Obj251400 *arg0) {
    if (OffenseSubMenu_CanLeave() == 0) {
        return 0;
    }
    arg0->vfC0(0x1C, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void MenuScreen_Refresh(void *);
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayMusic(void *, int, int);
/* Refreshes a batting substitution screen and plays Success mode music if applicable. */
extern "C" void OffenseSubMenu_Refresh(Obj251BA4 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vfE8();
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct Obj2514C4 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void *vfC4();
};
extern "C" void MatchSub_FadeIfLeaving(void *);
/* Starts a screen fade when exiting a batting substitution screen back to the match. */
extern "C" void OffenseSubMenu_OnLeave(Obj2514C4 *arg0) {
    MatchSub_FadeIfLeaving(arg0->vfC4());
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
#pragma ppc_iro_level 1
struct V2514F4 { f32 x, y; } __attribute__((aligned(16)));
struct S2514F4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); virtual void vf14();
    virtual void vf18(); virtual void vf1C(int);
};
struct P2514F4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct O2514F4 {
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
    virtual void vfE8();
};
extern "C" {
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Screen_AddPicture(void *, s32, s32, s32);
void Screen_AttachNode(void *, void *);
void Pane_SetRect(void *, void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetClipping(void *, s32);
void *OffenseRow_New(void *, void *);
s16 PlayerPlate_GetHeight(void);
void *ScrollBar_Add(void *, f32, void *, s32, s32, s32, s32, s32, s32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void *CursorFrame_New(void *, s32);
static s32 titlePos2514 = 0x400000C8, cursorTop2514 = 0x40000164, cursorNext2514 = 0x40000168, listPos2514 = 0x400000D4, headerPic2514 = 0x40000870, footerPic2514 = 0x400008B8;
extern u8 lbl_1_bss_E9C0[];
}
/* Builds the bench list panel, 39 batter rows, scrollbar, and three cursor frames for batting subs. */
extern "C" void OffenseSubMenu_BuildParts(O2514F4 *self) {
    u8 *o = (u8 *)self;
    V2514F4 a;
    Math_ClearVec4(&a);
    Layout_LoadPoint(&a, 0x6d8, titlePos2514);
    *(void **)(o + 0x3524) = Screen_CreatePanel(Screen_GetLayer(o, 4), 0);
    Pane_SetRoot(*(void **)(o + 0x3524), 0);
    (*(P2514F4 **)(o + 0x3524))->vf3C(499.0f, 267.0f);
    Pane_SetPosXY(*(void **)(o + 0x3524), a.x, a.y);
    Screen_AddPicture(o, 0x6d8, headerPic2514, 0xb);
    Screen_AddPicture(o, 0x6d8, footerPic2514, 0xb);
    Screen_AttachNode(o + 0x3360, Screen_GetLayer(o, 0xb));
    Pane_SetRoot(o + 0x3360, 0);
    Pane_SetRect(o + 0x3360, lbl_1_bss_E9C0);
    Pane_SetRectTransformed(o + 0x3360, 1);
    Pane_SetClipping(o + 0x3360, 1);
    Screen_AttachNode(o + 0x3440, o + 0x3360);
    Pane_SetRoot(o + 0x3440, 0);
    V2514F4 b;
    Math_ClearVec4(&b);
    Layout_LoadPoint(&b, 0x6d8, listPos2514);
    for (s32 i = 0; i < 0x27; i++) {
        void *p = OffenseRow_New(o + 0x3440, o);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, b.x, b.y + (f32)(i * PlayerPlate_GetHeight()));
        ((S2514F4 *)(o + 0x352c))->vf10(p);
    }
    V2514F4 c;
    Math_ClearVec4(&c);
    V2514F4 d;
    Math_ClearVec4(&d);
    Layout_LoadPoint(&c, 0x6d8, cursorTop2514);
    Layout_LoadPoint(&d, 0x6d8, cursorNext2514);
    *(void **)(o + 0x3520) = ScrollBar_Add(o, 0.125f, Screen_GetLayer(o, 0xb), 0x28, 8, 7, (s32)(d.y - c.y), 0, 0);
    Pane_SetRoot(fn_1_10D1C(*(void **)(o + 0x3520)), 0);
    ScrollBar_SetPos(*(void **)(o + 0x3520), c.x, c.y);
    self->vfE8();
    struct { s32 a[3]; } t = { { 6, 1, 1 } };
    for (s32 i = 0; i < 3; i++) {
        void *q = CursorFrame_New(Screen_GetLayer(o, 0xc), t.a[i]);
        Pane_SetRoot(q, 0);
        ((S2514F4 *)(o + 0x3240))->vf10(q);
    }
    ((S2514F4 *)(o + 0x3240))->vf1C(0);
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset


void fn_1_251810(void) {
}

void OffenseRowChain_PushFront(void *, void *);
/* Appends a player row widget to the batting substitution row list. */
void OffenseRowList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    OffenseRowChain_PushFront((char *)arg0 + 4, &local);
}

void *OffenseRowNode_Create(void *, void *);
/* Allocates and links a new node into the batting substitution row linked list. */
void OffenseRowChain_PushFront(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = OffenseRowNode_Create(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

#pragma dont_inline on
/* Initializes a batting substitution list node holding one row pointer. */
void *OffenseRowNode_Create(void *arg0, void *arg1) {
    OffenseRowNode_CreateBase(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_649D8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Shows or hides the dimmed overlay over the reset button on batting substitution screens. */
extern "C" void OffenseSubMenu_SetResetEnabled(void *arg0, int arg1) {
    ((Obj25190C_Sub *)((u8 *)arg0 + 0x3140))->vf10(arg1 == 0);
}
#pragma cplusplus reset

s32 fn_1_251924(void) { return 0; }

s32 fn_1_25192C(void) { return 0; }

/* Validates batter and runner eligibility and commits the batting team's pitcher flag before leaving. */
s32 OffenseSubMenu_CanLeave(void) {
    s32 MatchSub_ValidateBatter(void);
    s32 MatchSub_ValidateRunners(void);
    void MatchSub_ApplyBattingPitcher(void);
    if (MatchSub_ValidateBatter() != 0 && MatchSub_ValidateRunners() != 0 && MatchSub_CheckExtraValid() != 0) {
        MatchSub_ApplyBattingPitcher();
        return 1;
    }
    return 0;
}

#pragma cplusplus on
struct Obj251984_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct Obj251984 {
    u8 pad[0x32E0];
    Obj251984_Sub sub;
};
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void ScrollBar_SetPosition(s32, s32, s32);
/* Scrolls the batting substitution bench list up by one row. */
extern "C" void OffenseSubMenu_ScrollUp(Obj251984 *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, 0.0f, v);
    arg0->sub.vf18((u8 *)arg0 + 0x3440);
    ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x3520), --M2C_FIELD(arg0, s32 *, 0x3528) + 7, 0);
    M2C_FIELD(arg0, s32 *, 0x32C8) = 2;
}

#pragma cplusplus on
/* Scrolls the batting substitution bench list down by one row. */
extern "C" void OffenseSubMenu_ScrollDown(Obj251A58 *self) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    self->sub.vf28();
    self->sub.vf10(8, 0.0f, v);
    self->sub.vf18(self->unk3440);
    self->unk3528++;
    ScrollBar_SetPosition(self->unk3520, self->unk3528 + 7, 0);
    self->unk32C8 = 2;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void MenuScreen_Refresh(void *);
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayMusic(void *, int, int);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void OffenseSubMenu_FinishScroll(Obj251BA4 *arg0);
#pragma cplusplus on
/* Advances the bench list scroll animation and returns to list input once finished. */
extern "C" void OffenseSubMenu_UpdateScroll(Obj251B30 *object) {
    if (object->sub.vf1C()) {
        object->sub.vf28();
        OffenseSubMenu_FinishScroll(object);
    }
    object->sub.vf2C();
}
#pragma cplusplus reset
/* Ends bench scrolling and restores cursor input on a batting substitution screen. */
extern "C" void OffenseSubMenu_FinishScroll(Obj251BA4 *arg0) {
    *(int *)((u8 *)arg0 + 0x32C8) = 1;
    arg0->vfE8();
}

/* Checks whether the batting substitution bench list is scrolled past the top row. */
extern "C" s32 OffenseSubMenu_CanScrollUp(void *arg0) {
    return *(s32 *)((char *)arg0 + 0x3528) > 0;
}

#pragma peephole off
/* Checks whether more bench rows exist below the visible window on a batting sub screen. */
extern "C" s32 OffenseSubMenu_CanScrollDown(void *arg0) {
    s32 *self = (s32 *)arg0;
    return self[0x3528 / 4] + 8 < self[0x32D4 / 4];
}
#pragma peephole reset
extern "C" void *Match_GetBattingTeam(void);
extern "C" u8 *Match_GetRowPlayer(void *, void *);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
extern "C" u8 Match_GetRowForm(void *, void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
class Obj251BF4b { public:
virtual void vf8();
virtual void vfc();
virtual void vf10(s32);
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44(void *, s32, s32);
};
extern "C" void *Match_GetBattingTeam(void);
extern "C" u8 *Match_GetRowPlayer(void *, void *);
extern "C" u8 Match_GetRowForm(void *, void *);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
/* Fills one batting substitution list row with a player's display data, form, and injury status. */
extern "C" void OffenseSubMenu_FillRow(void *arg0, Obj251BF4b *arg1, void *arg2) {
    void *p = Match_GetBattingTeam();
    arg1->vf10(1);
    u8 *a = Match_GetRowPlayer(p, arg2);
    void *b = Match_MakeRowDisplayPlayer(p, arg2);
    s32 c = (u8)Match_GetRowForm(p, arg2);
    arg1->vf44(b, c, a[6]);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* Fills the full player sheet overlay with a player's stats, years with team, and injury status. */
void OffenseSubMenu_ShowSheetForPlayer(void *arg0, void *arg1, int arg2) {
    s32 Match_GetGameMode(void);
    void *fn_1_E4E08(void *);
    void PlayerSheet_ShowPlayerWithYears(void *, int, int);
    void PlayerSheet_ShowPlayer(void *, int);
    void PlayerSheet_SetInjury(void *, int);
    if (Match_GetGameMode() == 1) {
        PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(arg0), *(int *)((char *)arg1 + 0xc), arg2);
    } else {
        PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), *(int *)((char *)arg1 + 0xc));
    }
    PlayerSheet_SetInjury(fn_1_E4E08(arg0), *(u8 *)((char *)arg1 + 6));
}

s32 fn_1_251D10(void) { return 0; }

s32 OffenseRowChain_GetCount(void *arg0);
/* Returns the number of player rows stored in the batting substitution row list. */
s32 OffenseRowList_GetCount(void *arg0) {
    return OffenseRowChain_GetCount((char *)arg0 + 4);
}

#pragma dont_inline on
/* Returns the player row widget at a given index in the batting substitution row list. */
s32 OffenseRowList_GetAt(s32 arg0, int arg1) {
    void *OffenseRowIter_Deref(void *);
    void OffenseRowIter_PostInc(void *, void *, int);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    OffenseRowIter_Init(&it);
    for (OffenseRowChain_Begin(&begin, (void *)(arg0 + 4)), OffenseRowIter_Copy(&it, &begin);
         OffenseRowChain_End(&end, (void *)(arg0 + 4)), OffenseRowIter_NotEqual(&it, &end);
         OffenseRowIter_PostInc(&next, &it, 0)) {
        s32 value = *(s32 *)OffenseRowIter_Deref(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

#pragma cplusplus on
/* Shows or hides every player row widget in the batting substitution row list. */
extern "C" void OffenseRowList_SetAllVisible(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    OffenseRowIter_Init(&it);
    for (OffenseRowChain_Begin(&begin, (void *)(arg0 + 4)), OffenseRowIter_Copy(&it, &begin);
         OffenseRowChain_End(&end, (void *)(arg0 + 4)), OffenseRowIter_NotEqual(&it, &end);
         OffenseRowIter_PostInc(&next, &it, 0)) {
        (*(Obj251DD4 **)OffenseRowIter_Deref(&it))->vf10(arg1);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Returns the previous node link of a batting substitution list node. */
int OffenseRowNode_GetPrev(int* arg0) { return arg0[1]; }

/* Returns the next node link of a batting substitution list node. */
s32 OffenseRowNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Returns a pointer to the row pointer stored inside a batting substitution list node. */
void *OffenseRowNode_GetValuePtr(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Returns the element count of the batting substitution row linked list. */
s32 OffenseRowChain_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

/* Destroys the base batting substitution list node and optionally frees it. */
void *OffenseRowNode_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_20544[7] = { 1.0f, 11.0f, 173.0f, 489.0f, 396.0f, 10.0f, 0.0f };
void *lbl_1_data_64880[74] = {
    0, 0, (void *)OffenseSubMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)OffenseSubMenu_Release, (void *)OffenseSubMenu_Init, (void *)Screen_AreFilesReady,
    (void *)OffenseSubMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)OffenseSubMenu_StartBuild,
    (void *)OffenseSubMenu_Build, (void *)Screen_UpdateEnter, (void *)OffenseSubMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)OffenseSubMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)OffenseSubMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)OffenseSubMenu_SelectOption, (void *)OffenseSubMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)OffenseSubMenu_BuildParts, (void *)fn_1_251810, (void *)fn_1_250DEC,
    (void *)fn_1_2512FC, (void *)fn_1_251300, (void *)fn_1_251304, (void *)fn_1_250FD8, (void *)fn_1_250FDC,
    (void *)fn_1_250FD4, (void *)fn_1_250FD0, (void *)fn_1_250FC8, (void *)fn_1_250FCC, (void *)fn_1_2512F8,
    (void *)fn_1_251924, (void *)fn_1_251D10, (void *)fn_1_25192C, (void *)fn_1_250FE0
};
void *lbl_1_data_649A8[8] = {
    0, 0, (void *)OffenseRowList_Destroy, (void *)OffenseRowList_GetCount, (void *)OffenseRowList_Add,
    (void *)OffenseRowList_GetAt, (void *)OffenseRowList_ClearAndDelete, (void *)OffenseRowList_SetAllVisible
};
void *lbl_1_data_649C8[4] = { 0, 0, (void *)OffenseRowChain_Destroy, 0 };
void *lbl_1_data_649D8[6] = {
    0, 0, (void *)OffenseRowNode_Destroy, (void *)OffenseRowNode_GetPrev, (void *)OffenseRowNode_GetNext,
    (void *)OffenseRowNode_GetValuePtr
};
#pragma explicit_zero_data on
s32 lbl_1_data_649F0[30] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
#pragma explicit_zero_data reset
