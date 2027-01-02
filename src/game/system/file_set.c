/* FileMap, FileList and FileSet. Code from 0xD6A00 to 0xD967C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/panel_picture_list_data.h"
#include "game/life/scroll_step_list_data.h"
#include "game/season/ui/save_job_data.h"
#include "game/ui/list_types.h"
#include "game/ui/scroll_range_chunk_data.h"
#include "game/ui/scroll_range_list_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/match_load.h"
#include "game/life/life_place_picture.h"
#include "game/season/season_scenes.h"
#include "engine/gfx/file_loader.h"

typedef struct FileTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
} FileTree;

typedef struct { void *a; void *b; } Unk5E30Entry;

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

typedef struct D6A64_Obj { void *vtbl; int list[4]; } D6A64_Obj;
void *FileSet_Create(D6A64_Obj *);
extern u8 lbl_1_data_15AE4[12];
extern u8 lbl_1_data_15ACC[12];
extern u8 lbl_1_data_15AB4[12];
extern u8 lbl_1_data_15A9C[12];
extern u8 lbl_1_data_15A84[12];
extern u8 lbl_1_data_15AFC[12];
extern void __destroy_arr(void *, void *, s32, s32);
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
#pragma cplusplus reset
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
typedef struct __attribute__((aligned(16))) {
    f32 r, g, b, a;
} D3B24_Color;

#pragma cplusplus on
extern "C" {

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
#pragma push
#pragma dont_inline on

#pragma pop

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
extern u8 lbl_1_bss_7328[];
static inline int Busy5BC0(V5BC0 *p) {
    int busy = 0; if ((((X38D5BC0 *)((SaveJob *)p)->unk38))->x38 != 4 || lbl_1_bss_7328[0] != 0) busy = 1; return busy;
}

#pragma pop

#pragma cplusplus on

#pragma push
#pragma optimize_for_size on

#pragma pop

extern u8 lbl_1_bss_7328[];

#pragma cplusplus on

#pragma cplusplus off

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
typedef struct FileMap {
    /* 00 */ void *vtbl;
    /* 04 */ FileTree fileTree;
} FileMap;

/* 0x14 bytes */
typedef struct FileSet {
    /* 00 */ void *vtbl;
    /* 04 */ FileMap fileMap;
    /* 10 */ u8 pad10[0x4];
} FileSet;

/* Frees all the files of a set and the set. */
void *FileSet_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((FileSet *)arg0)->vtbl = ((u8 *)lbl_1_data_14CC0);
        FileSet_FreeAll(arg0);
        FileMap_Destroy(&((FileSet *)arg0)->fileMap, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* the files to keep in memory in each part of the game, by number */
const s32 commonFilesD6B18[4] = {FILE_env_common, FILE_env_menu_common, 0, 0};
const s32 seasonFilesD6B18[8] = {FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_teamflag,
    FILE_env_arrange_teamlogo, FILE_env_teamname, FILE_env_teamname43, FILE_PWM_light_desc, 0};
const s32 successFilesD6B18[10] = {FILE_season_common, FILE_record_rect, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_season_event_option, FILE_season_pawa_code, FILE_english_pawa_code, 0, 0};
const s32 careerFilesD6B18[10] = {FILE_season_common, FILE_record_rect, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_font2, FILE_season_team_name, FILE_mylife_common_pawa_code,
    FILE_english_pawa_code, 0};
const s32 arrangeFilesD6B18[8] = {FILE_league_com, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_season_pawa_code, FILE_stats_pawa_code, 0, 0};
typedef struct { u8 b[0x14]; } L_D6B18;
void FileMap_Insert(int *arg0, void *arg1, int *arg2, int *arg3);
#define INS(t, p) FileMap_Insert(&t, &list, (int *)(p), (int *)(p))
void fn_1_D6F14(int* arg0, int arg1);
void FileMap_SetPlace(s32 *arg0, s32 *arg1);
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
        FileMap_GetFirst(&t24, &((FileSet *)self)->fileMap);
        FileMap_SetPlace((s32 *)&b, (s32 *)&t24);
        while (fn_1_D77CC(&t18, self + OFFSET_OF(FileSet, fileMap)), FileMap_AreDifferent(&b, &t18)) {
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
            FileMap_GetFirst(&t10, self + OFFSET_OF(FileSet, fileMap));
            FileMap_SetPlace((s32 *)&b, (s32 *)&t10);
            while (fn_1_D77CC(&tc, self + OFFSET_OF(FileSet, fileMap)), FileMap_AreDifferent(&b, &tc) != 0) {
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
        fn_1_D7788(self + OFFSET_OF(FileSet, fileMap));
        FileMap_Copy(self + OFFSET_OF(FileSet, fileMap), &list);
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
    return (s32)((FileMap *)arg0)->vtbl == *(s32 *)arg1;
}

void fn_1_D6F14(int* arg0, int arg1) { *(int *)&((FileMap *)arg0)->vtbl = arg1; }

/* Copies a place of a table of files. */
void FileMap_SetPlace(s32 *arg0, s32 *arg1) { *(s32 *)&((FileMap *)arg0)->vtbl = *arg1; }

int fn_1_D6F28(int* arg0) { return *arg0; }

extern int FileLoader_Request(void *, int);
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
    if (((FileMap *)arg0)->vtbl != 0) {
        *(int *)&((FileMap *)arg0)->vtbl = FileTree_GetNext((int)((FileMap *)arg0)->vtbl);
    }
    return arg0;
}
typedef struct { u8 b[0x10]; } L_D6F74;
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
        FileMap_GetFirst(&t24, &((FileSet *)self)->fileMap);
        FileMap_SetPlace((s32 *)&b, (s32 *)&t24);
        while (fn_1_D77CC(&t14, self + OFFSET_OF(FileSet, fileMap)), FileMap_AreDifferent(&b, &t14)) {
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
        fn_1_D7788(self + OFFSET_OF(FileSet, fileMap));
        FileMap_Copy(self + OFFSET_OF(FileSet, fileMap), &list2);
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
int FileSet_Add(s32 arg0, int file) {
    s32 it;
    int end;
    int tmp;
    FileMap_Find(&it, (void *)(arg0 + OFFSET_OF(FileSet, fileMap)), &file);
    fn_1_D77CC(&end, (void *)(arg0 + OFFSET_OF(FileSet, fileMap)));
    if (FileMap_AreSame(&it, &end)) {
        if (!FileLoader_Request(Engine_GetFiles(), file)) {
            return 0;
        }
        FileMap_Insert(&tmp, (void *)(arg0 + OFFSET_OF(FileSet, fileMap)), &file, &file);
        return 1;
    }
    return 0;
}

/* Frees all the files of a set. */
void FileSet_FreeAll(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int end;
    for (FileMap_GetFirst(&it, (void *)(self + OFFSET_OF(FileSet, fileMap))); fn_1_D77CC(&end, (void *)(self + OFFSET_OF(FileSet, fileMap))), FileMap_AreDifferent(&it, &end); FileMap_MoveNext(&it)) {
        int *p = (int *)fn_1_D6F28(&it);
        FileLoader_Release(Engine_GetFiles(), *p);
    }
    fn_1_D7788((void *)(self + OFFSET_OF(FileSet, fileMap)));
}

/* Frees one file of the set. */
int FileSet_Free(s32 arg0, int file) {
    s32 it;
    int end;
    FileMap_Find(&it, (void *)(arg0 + 4), &file);
    fn_1_D77CC(&end, (void *)(arg0 + 4));
    if (FileMap_AreDifferent(&it, &end)) {
        FileLoader_Release(Engine_GetFiles(), file);
        FileMap_Remove((void *)(arg0 + 4), &file);
        return 1;
    }
    return 0;
}

extern s32 lbl_1_data_14CF0[];
int fn_1_D8A80(int* arg0);
/* Tells whether all the files of the set are in memory. */
int FileSet_AreLoaded(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int end;
    for (FileMap_GetFirst(&it, (void *)(self + OFFSET_OF(FileSet, fileMap))); fn_1_D77CC(&end, (void *)(self + OFFSET_OF(FileSet, fileMap))), FileMap_AreDifferent(&it, &end); FileMap_MoveNext(&it)) {
        int *p = (int *)fn_1_D6F28(&it);
        if (!FileLoader_IsLoaded(Engine_GetFiles(), p[1])) {
            return 0;
        }
    }
    return 1;
}

/* Prepares an empty table of files kept in order. */
void *FileMap_Create(void *arg0) {
    ((FileMap *)arg0)->vtbl = ((unsigned int *)lbl_1_data_14D08);
    FileTree_Init(&((FileMap *)arg0)->fileTree);
    return arg0;
}

/* Puts away a table of files. */
void *FileMap_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((FileMap *)arg0)->vtbl = ((unsigned int *)lbl_1_data_14D08);
        fn_1_D7788(arg0);
        FileTree_Destroy((s32)&((FileMap *)arg0)->fileTree, -1);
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
    fn_1_D6F14(arg0, (int)FileTree_Insert(&((FileMap *)arg1)->fileTree, arg2, arg3));
}
#pragma dont_inline reset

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
    FileTree_Clear(&((FileMap *)arg0)->fileTree);
}

/* Gives the place of the first file of a table. */
void FileMap_GetFirst(int *arg0, void *arg1) {
    fn_1_D6F14(arg0, (int)FileTree_GetFirst((D8008_Tree *)&((FileMap *)arg1)->fileTree));
}

void fn_1_D77CC(int *arg0, void *arg1) {
    fn_1_D6F14(arg0, 0);
}

#pragma dont_inline on
/* Looks for a file in a table. */
void FileMap_Find(s32 *arg0, void *arg1, void *arg2) {
    fn_1_D6F14((int *)arg0, (int)FileTree_Find((D8008_Tree *)&((FileMap *)arg1)->fileTree, arg2));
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
    child = ((void *)((FileMap *)arg1)->fileTree.unk0);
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

void fn_1_D7944(int* arg0, int arg1) { *(int *)&((FileMap *)arg0)->vtbl = arg1; }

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

int fn_1_D79C4(int* arg0) { return (int)((FileMap *)arg0)->vtbl; }

/* Tells whether two places of a list of files are not the same. */
int FileList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
class ObjD79E8 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma cplusplus reset
#pragma cplusplus on
/* Goes to the next entry of a list of files. */
extern "C" void *FileList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(ObjD79E8 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Gives the entry at a place of a list of files. */
extern "C" void *FileList_GetEntry(void *arg0) {
    return (*(D7A2CObj **)arg0)->vf14();
}
#pragma cplusplus reset

extern void *lbl_1_data_14CCC[];
void *FileList_Create(void *);
void *FileList_CreateEnd(void *);
/* 0x1C bytes */
typedef struct FileList {
    /* 00 */ void *vtbl;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ int unkC;
    /* 10 */ u8 pad10[0x8];
    /* 18 */ int unk18;
} FileList;

/* Prepares an empty list of file entries. */
void *FileList_Create(void *arg0) {
    ((FileList *)arg0)->vtbl = ((unsigned int *)lbl_1_data_14CCC);
    FileList_CreateEnd((u8 *)&((FileList *)arg0)->unk4);
    ((FileList *)arg0)->unk18 = 0;
    return arg0;
}

void FileList_Clear(void *);
void *FileList_DestroyEnd(void *, int);
/* Puts away a list of file entries. */
void *FileList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((FileList *)arg0)->vtbl = ((unsigned int *)lbl_1_data_14CCC);
        FileList_Clear(arg0);
        *(int *)((u8 *)&((FileList *)arg0)->unk8) = 0;
        ((FileList *)arg0)->unkC = 0;
        FileList_DestroyEnd((u8 *)&((FileList *)arg0)->unk4, -1);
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
    *(void **)((char *)value + 4) = ((FileList *)arg0)->unk8;
    *(void **)((char *)value + 8) = (void *)((s32)&((FileList *)arg0)->unk4);
    *(void **)((char *)((FileList *)arg0)->unk8 + 8) = value;
    n = *(unsigned int *)((s32)&((FileList *)arg0)->unk18);
    ((FileList *)arg0)->unk8 = value;
    *(unsigned int *)((s32)&((FileList *)arg0)->unk18) = n + 1;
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
void fn_1_D7BE8(void *arg0, void *arg1) { fn_1_D7BF8((int *)arg0, ((FileList *)arg1)->unkC); }

void fn_1_D7BF0(void *arg0, void *arg1) { fn_1_D7BF8((int *)arg0, (int)&((FileList *)arg1)->unk4); }
#pragma dont_inline reset

void fn_1_D7BF8(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Takes the last entry out of a list of files. */
extern "C" void FileList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((FileList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    *(s32 *)&((FileList *)list)->unk8 = *(s32 *)((s32)((FileList *)list)->unk8 + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (D6A40_Del *)node;
    }
    ((FileList *)list)->unk18--;
}
#pragma cplusplus reset

extern void *lbl_1_data_14CD8[];
void FileList_InitLink(void *);
void *FileList_CreateLink(void *, void *);
void FileList_CopyPair(void *, void *);
/* Prepares a link of a list of files with its entry. */
void *FileList_CreateLink(void *arg0, void *arg1) { FileList_InitLink(arg0); ((PointerLink *)arg0)->vtbl = (void *)((unsigned int *)lbl_1_data_14CD8); FileList_CopyPair((u8 *)&((PointerLink *)arg0)->value, arg1); *(void * *)&((PointerLink *)arg0)->next = arg0; *(void * *)&((PointerLink *)arg0)->prev = arg0; return arg0; }

/* Base step of a link of a list of files. */
void FileList_InitLink(void *arg0) {
    ((PointerLink *)arg0)->vtbl = ((unsigned char *)lbl_1_data_14CF0);
}

#pragma scheduling off
/* Copies an entry of a list of files. */
void FileList_CopyPair(void *arg0, void *arg1) { *(D7CF0_Pair *)&((FileList *)arg0)->vtbl = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset

/* Makes the end mark of a list of files point at itself. */
void *FileList_CreateEnd(void *arg0) {
    void FileList_ClearPair(void *);
    FileList_InitLink(arg0);
    ((PointerLink *)arg0)->vtbl = (void *)((unsigned int *)lbl_1_data_14CD8);
    FileList_ClearPair((u8 *)&((PointerLink *)arg0)->value);
    *(void * *)&((PointerLink *)arg0)->next = arg0;
    *(void * *)&((PointerLink *)arg0)->prev = arg0;
    return arg0;
}

/* Empties an entry of a list of files. */
void FileList_ClearPair(void *arg0) {
    ((FileList *)arg0)->vtbl = 0;
    ((FileList *)arg0)->unk4 = 0;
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
s32 *FileMap_CopyPlace(s32 *arg0, s32 *arg1) { *(s32 *)&((FileMap *)arg0)->vtbl = *arg1; return arg0; }

/* Leaves a tree of files empty. */
void FileTree_Init(void *arg0) {
    ((FileTree *)arg0)->unk0 = 0;
    ((FileTree *)arg0)->unk4 = 0;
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
    FileTree_Remove(&((FileMap *)arg0)->fileTree, fn_1_D6F28(arg1));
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

#pragma force_active on
s32 *fn_1_D87E4(s32 *arg0, s32 *arg1) {
    *arg0 = fn_1_D88F8(arg1);
    return arg0;
}
#pragma force_active reset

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
#pragma force_active on
D890C_Holder *fn_1_D8890(D890C_Holder *arg0, s32 *arg1) {
    fn_1_D890C(arg0, (D890C_Object *)fn_1_D88F8(arg1));
    return arg0;
}

int fn_1_D88D0(int* arg0) { return *arg0; }

int fn_1_D88D8(int* arg0) { return *arg0; }
#pragma force_active reset

int fn_1_D88E0(int* arg0) { return fn_1_D88E8(arg0); }

int fn_1_D88F0(int *arg0);
#pragma force_active on
int fn_1_D88E4(int *arg0) {
    int (*callee)(int *) = fn_1_D88F0;
    return callee(arg0);
}
#pragma force_active reset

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

#pragma force_active on
s32 *fn_1_D897C(s32 *arg0, s32 *arg1) {
    s32 fn_1_D8A90(s32 *);
    *arg0 = fn_1_D8A90(arg1);
    return arg0;
}
#pragma force_active reset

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
#pragma force_active on
D890C_Holder *fn_1_D8A28(D890C_Holder *arg0, s32 *arg1) {
    s32 fn_1_D8A90(s32 *);
    void fn_1_D8AA4(D890C_Holder *, D890C_Object *);
    fn_1_D8AA4(arg0, (D890C_Object *)fn_1_D8A90(arg1));
    return arg0;
}

int fn_1_D8A68(int* arg0) { return *arg0; }

int fn_1_D8A70(int* arg0) { return *arg0; }
#pragma force_active reset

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
void *fn_1_D8B7C(register void *arg0, s32 arg1) {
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
void *fn_1_D8C84(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_D9124(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_D9220(void *, int);
#pragma force_active on
void *fn_1_D8CDC(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_D9220(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma force_active reset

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
        ((PanelPictureList *)arg0)->vtbl = lbl_1_data_15A90;
        fn_1_D8EAC(arg0);
        *(int *)(((char *)((PanelPictureList *)arg0)->panelPictureChunk.prev) + 4) = 0;
        ((PanelPictureList *)arg0)->panelPictureChunk.prev = 0;
        fn_1_D9564(&((PanelPictureList *)arg0)->panelPictureChunk, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D8EAC(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(((char *)((PanelPictureList *)arg0)->panelPictureChunk.prev) + 4) = 0;
    ((PanelPictureList *)arg0)->panelPictureChunk.prev = 0;
    p = ((D6A40_Cls *)((PanelPictureList *)arg0)->panelPictureChunk.next);
    if (p != 0) {
        p->vf08(1);
    }
    *(void * *)&((PanelPictureList *)arg0)->panelPictureChunk.prev = &((PanelPictureList *)arg0)->panelPictureChunk;
    *(void * *)&((PanelPictureList *)arg0)->panelPictureChunk.next = &((PanelPictureList *)arg0)->panelPictureChunk;
    ((PanelPictureList *)arg0)->count = 0;
    *(s32 *)&((PanelPictureList *)arg0)->unk8 = 1;
    ((PanelPictureList *)arg0)->unkC = 0;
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
        ((ScrollRangeList *)arg0)->vtbl = lbl_1_data_15AC0;
        fn_1_D90A4(arg0);
        *(int *)(((char *)((ScrollRangeList *)arg0)->scrollRangeChunk.unk8) + 4) = 0;
        ((ScrollRangeList *)arg0)->scrollRangeChunk.unk8 = 0;
        fn_1_D944C(&((ScrollRangeList *)arg0)->scrollRangeChunk, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D90A4(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(((char *)((ScrollRangeList *)arg0)->scrollRangeChunk.unk8) + 4) = 0;
    ((ScrollRangeList *)arg0)->scrollRangeChunk.unk8 = 0;
    p = ((D6A40_Cls *)((ScrollRangeList *)arg0)->scrollRangeChunk.unk4);
    if (p != 0) {
        p->vf08(1);
    }
    *(void * *)&((ScrollRangeList *)arg0)->scrollRangeChunk.unk8 = &((ScrollRangeList *)arg0)->scrollRangeChunk;
    ((ScrollRangeList *)arg0)->scrollRangeChunk.unk4 = &((ScrollRangeList *)arg0)->scrollRangeChunk;
    ((ScrollRangeList *)arg0)->size = 0;
    *(s32 *)&((ScrollRangeList *)arg0)->unk8 = 1;
    ((ScrollRangeList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

extern u8 lbl_1_data_15AD8[12];
int fn_1_D91A0(void *);
void *fn_1_D93C0(void *, s32);
void *fn_1_D9124(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ScrollStepList *)arg0)->vtbl = lbl_1_data_15AD8;
        fn_1_D91A0(arg0);
        *(int *)(((char *)((ScrollStepList *)arg0)->unk18) + 4) = 0;
        ((ScrollStepList *)arg0)->unk18 = 0;
        fn_1_D93C0(((ScrollStepList *)arg0)->scrollStepList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_D91A0(void *arg0) {
    D6A40_Cls *p;
    *(s32 *)(((char *)((ScrollStepList *)arg0)->unk18) + 4) = 0;
    ((ScrollStepList *)arg0)->unk18 = 0;
    p = ((D6A40_Cls *)((ScrollStepList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ScrollStepList *)arg0)->unk18 = ((ScrollStepList *)arg0)->scrollStepList;
    ((ScrollStepList *)arg0)->unk14 = ((ScrollStepList *)arg0)->scrollStepList;
    ((ScrollStepList *)arg0)->size = 0;
    *(s32 *)&((ScrollStepList *)arg0)->unk8 = 1;
    ((ScrollStepList *)arg0)->unkC = 0;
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
        D6A40_Cls *obj = ((D6A40_Cls *)((ScrollStepList *)arg0)->size);
        ((ScrollStepList *)arg0)->vtbl = lbl_1_data_15AE4;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((ScrollStepList *)arg0)->size = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *fn_1_D944C(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        D6A40_Cls *obj = ((D6A40_Cls *)((ScrollRangeChunk *)arg0)->unk4);
        ((ScrollRangeChunk *)arg0)->vtbl = lbl_1_data_15ACC;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((ScrollRangeChunk *)arg0)->unk4 = 0;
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
        D6A40_Cls *obj = ((D6A40_Cls *)((PointerBlock *)arg0)->next);
        ((PointerBlock *)arg0)->vtbl = lbl_1_data_15A9C;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(D6A40_Cls * *)&((PointerBlock *)arg0)->next = 0;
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

void *lbl_1_data_14CC0[3] = { 0, 0, (void *)FileSet_Destroy };
void *lbl_1_data_14CCC[3] = { 0, 0, (void *)FileList_Destroy };
void *lbl_1_data_14CD8[6] = {
    0, 0, (void *)FileList_DestroyEnd, (void *)fn_1_D8530, (void *)fn_1_D8538, (void *)fn_1_D8540
};
#pragma explicit_zero_data on
s32 lbl_1_data_14CF0[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_14D08[4] = { 0, 0, (void *)FileMap_Destroy, 0 };
