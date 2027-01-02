/* ShopCardPlaceList, ShopCardPool and CardList. Code from 0x6E1450 to 0x6E2330 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/menu/card_entry_data.h"
#include "game/menu/shop_card_place_list_data.h"
#include "game/menu/shop_card_pool_data.h"
#include "game/ui/list_types.h"
#include "game/menu/types.h"
#include "engine/memory.h"
#include "pair.h"
#include "engine/gfx/random.h"
#include "game/menu/card_collection.h"
#include "game/menu/shop_item_rows.h"
#include "game/menu/shop_menu.h"
#include "game/menu/shop_menu_lists.h"
#include "game/roster/player_card.h"
#include "game/menu/card_album_menu.h"
#include "game/menu/card_list_data.h"

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void ShopCardPool_Clear(u8 *);
void ShopCardPool_Close(void);
void *ShopCardPool_Get(void);
#ifdef __cplusplus
}
#endif
/* Texts loaded before the page opens, 0 ends the list. */
/* Pictures of the two plates, 0 ends each list. */

extern s32 ShopCardPlaceList_DestroyEnd(s32 arg0, int arg1);
extern void *ShopCardPlaceList_Destroy(void *arg0, int arg1);
extern void *ShopCardPool_Destroy(void *arg0, int arg1);
extern int ShopCardPlaceList_GetPrevLink(int* arg0);
extern s32 ShopCardPlaceList_GetNextLink(void *arg0);
extern void *ShopCardPlaceList_GetLinkValue(void *arg0);
void *lbl_1_data_164610[3] = { 0, 0, (void *)ShopCardPool_Destroy };
void *lbl_1_data_16461C[3] = { 0, 0, (void *)ShopCardPlaceList_Destroy };
void *lbl_1_data_164628[6] = {
    0, 0, (void *)ShopCardPlaceList_DestroyEnd, (void *)ShopCardPlaceList_GetPrevLink, (void *)ShopCardPlaceList_GetNextLink, (void *)ShopCardPlaceList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_164640[6] = { 0 };
#pragma explicit_zero_data reset

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
/* the original's int to float bias constants sit among its literals (0x180, 0x198) */

#pragma cplusplus on
class C6EDA7C;
typedef void (C6EDA7C::*Pm6EDA7C)();
class C6EDA7C {
public:
    u8 pad0[8];
    Pm6EDA7C table[15];
    Pm6EDA7C cur;
    u8 padC8[0xD4 - 0xC8];
    s32 index;
};
#pragma cplusplus reset
typedef struct DLNode6E { void *vt; struct DLNode6E *next; struct DLNode6E *prev; } DLNode6E;
#pragma cplusplus on
struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);
struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
#pragma cplusplus reset
extern struct { u8 pad[0x44]; s32 idx; } *gStadium;
#pragma cplusplus on
class VObj6E18F4 { public: virtual ~VObj6E18F4(); };
#pragma cplusplus reset

extern void *ShopCardPlaceList_DestroyLink(void *, int);
extern void CardList_FindEntry(void);
extern void ShopCardPlaceList_FreeLink(void *);
extern void *lbl_1_data_164628[];
void *ShopCardPlaceList_CreateEnd(void *);
void ShopCardPlaceList_InitLink(void *);
void ShopCardPlaceList_Clear(void *);
extern void *lbl_1_data_16461C[];
extern s32 lbl_1_data_164640[];
extern u16 CardCollection_GetPlayerId(void *, void *);
void *ShopCardPlaceList_Create(void *);

extern void *lbl_1_data_164610[];
extern u8 Player_GetMainPosition(void *);
void ShopCardPool_LoadPlayer(void *, void *, void *);
void *ShopCardPool_Create(void *arg0) {
    s32 i;
    s32 j;
    s32 n;
    u8 obj[0xE4];
    ((ShopCardPool *)arg0)->vtbl = ((u8 *)lbl_1_data_164610);
    CardList_Create(&((ShopCardPool *)arg0)->cards);
    ShopCardPlaceList_Create(&((ShopCardPool *)arg0)->shopCardPlaces224);
    ShopCardPlaceList_Create(&((ShopCardPool *)arg0)->shopCardPlaces23C);
    ((ShopCardPool *)arg0)->fielderTotal = 0;
    ((ShopCardPool *)arg0)->pitcherTotal = 0;
    ((ShopCardPool *)arg0)->mixedCards = 0;
    ((ShopCardPool *)arg0)->fielderCards = 0;
    ((ShopCardPool *)arg0)->pitcherCards = 0;
    ShopCardPool_Clear(arg0);
    ((ShopCardPool *)arg0)->fielderTotal = 0;
    ((ShopCardPool *)arg0)->pitcherTotal = 0;
    for (i = 1; i <= 30; i++) {
        n = CardCollection_GetCardCount(i);
        for (j = 0; j < n; j++) {
            Player_Create(obj);
            ShopCardPool_LoadPlayer(obj, (void *)i, (void *)j);
            if (Player_GetMainPosition(obj) == 1) {
                (((ShopCardPool *)arg0)->pitcherTotal)++;
            } else {
                (((ShopCardPool *)arg0)->fielderTotal)++;
            }
            Player_Destroy(obj, -1);
        }
    }
    return arg0;
}

void ShopCardPool_LoadPlayer(void *arg0, void *arg1, void *arg2) {
    CardCollection_LoadPlayer(arg0, CardCollection_GetPlayerId(arg1, arg2));
}

void *ShopCardPlaceList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_16461C);
    ShopCardPlaceList_CreateEnd((u8 *)&((ShopCardPlaceList *)arg0)->unk4);
    ((ShopCardPlaceList *)arg0)->unk14 = 0;
    return arg0;
}

void *ShopCardPlaceList_CreateEnd(void *arg0) {
    ShopCardPlaceList_InitLink(arg0);
    ((PointerLink *)arg0)->vtbl = ((unsigned char *)lbl_1_data_164628);
    *(void * *)&((PointerLink *)arg0)->next = arg0;
    *(void * *)&((PointerLink *)arg0)->prev = arg0;
    return arg0;
}

#pragma dont_inline on
void ShopCardPlaceList_InitLink(void *arg0) {
    ((PointerLink *)arg0)->vtbl = ((unsigned char *)lbl_1_data_164640);
}
#pragma dont_inline reset

s32 ShopCardPlaceList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ShopCardPlaceList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) ShopCardPlaceList_FreeLink((void *)arg0);
    }
    return arg0;
}

void ShopCardPlaceList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

#pragma dont_inline on
void *ShopCardPlaceList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ShopCardPlaceList *)arg0)->vtbl = ((u8 *)lbl_1_data_16461C);
        ShopCardPlaceList_Clear(arg0);
        *(int *)((u8 *)&((ShopCardPlaceList *)arg0)->unk8) = 0;
        ((ShopCardPlaceList *)arg0)->unkC = 0;
        ShopCardPlaceList_DestroyEnd((s32)((u8 *)&((ShopCardPlaceList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void ShopCardPlaceList_Clear(void *);
void ShopCardPlaceList_RemoveLast(void *);
void ShopCardPlaceList_GetEnd(void *, void *);
void ShopCardPlaceList_GetFirst(void *, void *);
#pragma dont_inline on
void ShopCardPlaceList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((ShopCardPlaceList_GetEnd)(&end, arg0), (ShopCardPlaceList_GetFirst)(&begin, arg0), ShopCardPlaceList_AreDifferent(&begin, &end))
        ShopCardPlaceList_RemoveLast(arg0);
}

#pragma cplusplus on
void ShopCardPlaceList_RemoveLast(void *arg0) {
    DLNode6E *sentinel = (DLNode6E *)((u8 *)&((ShopCardPlaceList *)arg0)->unk4);
    DLNode6E *node = ((DLNode6E *)((ShopCardPlaceList *)arg0)->unk8);
    node->next->prev = sentinel;
    *(DLNode6E **)((u8 *)&((ShopCardPlaceList *)arg0)->unk8) = (((DLNode6E *)((ShopCardPlaceList *)arg0)->unk8))->next;
    if (node != sentinel) {
        node->prev = 0;
        node->next = 0;
        if (node != 0) {
            ((VObj6E1778 *)node)->vf08(1);
        }
    }
    *(s32 *)((u8 *)&((ShopCardPlaceList *)arg0)->unk14) -= 1;
}
#pragma cplusplus reset

#pragma dont_inline reset

void ShopCardPlaceList_InitPlace(int *, int);
void ShopCardPlaceList_GetFirst(void *arg0, void *arg1) { ShopCardPlaceList_InitPlace((int *)arg0, ((ShopCardPlaceList *)arg1)->unkC); }

#pragma dont_inline on
void ShopCardPlaceList_InitPlace(int* arg0, int arg1) { *(int *)&((ShopCardPlaceList *)arg0)->vtbl = arg1; }
#pragma dont_inline reset

#pragma dont_inline on
void ShopCardPlaceList_GetEnd(void *arg0, void *arg1) { ShopCardPlaceList_InitPlace((int *)arg0, (int)&((ShopCardPlaceList *)arg1)->unk4); }
#pragma dont_inline reset

int ShopCardPlaceList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void *ShopCardPlaceList_Destroy(void *, int);
void *ShopCardPool_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ShopCardPlaceList_Destroy(&((ShopCardPool *)arg0)->shopCardPlaces23C, -1);
        ShopCardPlaceList_Destroy(&((ShopCardPool *)arg0)->shopCardPlaces224, -1);
        CardList_Destroy(&((ShopCardPool *)arg0)->cards, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u32 gShopCardPool;
void *ShopCardPool_Create(void *);
extern void ShopCardPool_Free(void);
void ShopCardPool_Close(void) { ShopCardPool_Free(); }

void ShopCardPool_Allocate(void) {
    if (gShopCardPool == 0) {
        void *p = Memory_NewInHeap(0x268, 1);
        if (p != 0) {
            p = ShopCardPool_Create(p);
        }
        gShopCardPool = (u32)p;
    }
}

#pragma cplusplus on
extern "C" void ShopCardPool_Free(void) {
    if (gShopCardPool != 0) {
        VObj6E18F4 *obj = (VObj6E18F4 *)gShopCardPool;
        if (obj != 0) {
            delete obj;
        }
        gShopCardPool = 0;
    }
}
#pragma cplusplus reset

extern void ShopCardPool_Allocate(void);
#pragma dont_inline on
void *ShopCardPool_Get(void) {
    if (gShopCardPool == 0) {
        ShopCardPool_Allocate();
    }
    return (void *)gShopCardPool;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void ShopCardPlaceList_RemoveFirst(void *arg0);
extern "C" void ShopCardPlaceList_SetPlace(s32 *arg0, s32 *arg1);
extern "C" void ShopCardPlaceList_ClearPlace(s32 *arg0);
extern "C" s32 ShopCardPool_GetPitcherTotal(void *arg0);
extern "C" s32 ShopCardPool_GetFielderTotal(void *arg0);
extern "C" void CardList_GetAt(void);
extern "C" s32 ShopCardPool_CountFielders(void *);
class Obj6E1CB0;
extern "C" void ShopCardPlaceList_GetEntry(Obj6E1CB0 **arg0);
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma dont_inline on
void ShopCardPool_DrawCards(u8 *self, u8 *obj, s32 n, s32 a, s32 b, s32 c, s32 d) {
    s32 x;
    s32 y;
    s32 it;
    s32 max;
    s32 limit;
    s32 count;
    s32 *p;
    s32 m;
    s32 k;
    s32 i;
    s32 u_;
    s32 w_;
    s32 q2;
    s32 q1;
    if (n < 0 || a < 0 || b < 0 || c < 0 || d <= 0) return;
    ((void (*)(void *))ShopCardDraw_Clear)(obj);
    if (a == 0 && b == 0 && n == 0) return;
    if (n > 0) {
        s32 r = ((s32 (*)(s32))Random_GetSecondBelow)((s32)(n));
        a += r;
        b += n - r;
    }
    x = 0;
    y = 0;
    for (k = 0; k < 2; k++) {
        if (k == 0) {
            count = a;
            p = &x;
            max = ShopCardPool_GetFielderTotal(self);
            limit = ((s32 (*)(void *))ShopCardPool_CountFielders)(self);
        } else {
            count = b;
            p = &y;
            max = ShopCardPool_GetPitcherTotal(self);
            limit = ((s32 (*)(void *))ShopCardPool_CountPitchers)(self);
        }
        for (i = 0; i < count; i++) {
            if (((s32 (*)(s32))Random_GetSecondBelow)((s32)(max)) < limit - *p) (*p)++;
        }
    }
    m = a + b - (x + y);
    if (m < 0) m = 0;
    *(s32 *)(obj + 0x220) = m;
    n = (c + m) / d;
    {
        s32 first;
        s32 second;
        if (((s32 (*)(s32))Random_GetSecondBelow)((s32)(2))) {
            first = n / 2;
            second = n - first;
        } else {
            second = n / 2;
            first = n - second;
        }
    u_ = x + first;
    w_ = y + second;
    }
    if (u_ > ((s32 (*)(void *))ShopCardPool_CountFielders)(self)) {
        w_ += u_ - ((s32 (*)(void *))ShopCardPool_CountFielders)(self);
        u_ = ((s32 (*)(void *))ShopCardPool_CountFielders)(self);
    }
    if (w_ > ((s32 (*)(void *))ShopCardPool_CountPitchers)(self)) {
        u_ += w_ - ((s32 (*)(void *))ShopCardPool_CountPitchers)(self);
        w_ = ((s32 (*)(void *))ShopCardPool_CountPitchers)(self);
    }
    if (u_ > ((s32 (*)(void *))ShopCardPool_CountFielders)(self)) u_ = ((s32 (*)(void *))ShopCardPool_CountFielders)(self);
    if (w_ > ((s32 (*)(void *))ShopCardPool_CountPitchers)(self)) w_ = ((s32 (*)(void *))ShopCardPool_CountPitchers)(self);
    *(s32 *)(obj + 0x224) = u_;
    *(s32 *)(obj + 0x228) = w_;
    ((s32 (*)(s32))CardList_Clear)((s32)(obj));
    ShopCardPlaceList_ClearPlace(&it);
    for (q1 = 0; q1 < w_; q1++) {
        s32 t1;
        ShopCardPlaceList_GetFirst(&t1, self + OFFSET_OF(ShopCardPool, shopCardPlaces23C));
        ShopCardPlaceList_SetPlace(&it, &t1);
        CardList_Add(obj, ((void *(*)(void *, s32))CardList_GetAt)(self + OFFSET_OF(ShopCardPool, cards), *((s32 *(*)(void *))ShopCardPlaceList_GetEntry)(&it)));
        ShopCardPlaceList_RemoveFirst(self + OFFSET_OF(ShopCardPool, shopCardPlaces23C));
    }
    for (q2 = 0; q2 < u_; q2++) {
        s32 t2;
        ShopCardPlaceList_GetFirst(&t2, self + OFFSET_OF(ShopCardPool, shopCardPlaces224));
        ShopCardPlaceList_SetPlace(&it, &t2);
        CardList_Add(obj, ((void *(*)(void *, s32))CardList_GetAt)(self + OFFSET_OF(ShopCardPool, cards), *((s32 *(*)(void *))ShopCardPlaceList_GetEntry)(&it)));
        ShopCardPlaceList_RemoveFirst(self + OFFSET_OF(ShopCardPool, shopCardPlaces224));
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

void *ShopCardPool_Create(void *);
s32 ShopCardPool_GetFielderTotal(void *arg0) {
    return ((ShopCardPool *)arg0)->fielderTotal;
}

s32 ShopCardPool_GetPitcherTotal(void *arg0) {
    return ((ShopCardPool *)arg0)->pitcherTotal;
}

void ShopCardPlaceList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void ShopCardPlaceList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
class Obj6E1CB0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
};
extern "C" void ShopCardPlaceList_GetEntry(Obj6E1CB0 **arg0) {
    (*arg0)->vf14();
}
#pragma cplusplus reset

int CardList_Append(CardList *, void *arg1);
void CardList_ReadAt(void);
void CardList_GetAt(void) { CardList_ReadAt(); }
int CardList_Add(void *arg0, void *arg1) { return CardList_Append(arg0, arg1); }

#pragma cplusplus on
extern "C" void ShopCardPlaceList_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((ShopCardPlaceList *)list)->unk4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj6E18F4 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma dont_inline on
typedef struct L5D0D0_Node L5D0D0_Node;
void ShopCardPlaceList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2);
typedef struct { s32 a; s32 b; } P6E1D50;
typedef struct { s32 v[6]; } L6E1D50;
typedef struct { u8 b[0xE4]; } B6E1D50;
void ShopCardPool_FillMissing(u8 *self) {
    void ShopCardPlaceList_CopyPlace(s32 *arg0, s32 *arg1);
    void CardEntry_CopyTo(void *arg0, void *arg1);
    void ShopCardPlaceList_MoveNext(s32 *arg0, void **arg1);
    int ShopCardPlaceList_AreSame(void *arg0, void *arg1);
    s32 ShopCardPlaceList_GetCount(void *);
    void ShopCardPlaceList_Add(void *arg0, void *arg1);
    s32 CardList_GetCount(s32 *);
    void CardEntry_Set(void *arg0, s32 arg1, s32 arg2);
    B6E1D50 buf;
    L6E1D50 list;
    P6E1D50 pair;
    P6E1D50 p;
    s32 it;
    s32 k;
    s32 v;
    s32 tmp;
    s32 end;
    s32 old;
    s32 x;
    s32 y;
    s32 n;
    s32 m;
    s32 i;
    s32 t;
    s32 r;
    s32 j;
    ((void (*)(u8 *))ShopCardPool_Clear)(self);
    for (t = 1; t <= 30; t++) {
        n = CardCollection_GetCardCount(t);
        for (i = 0; i < n; i++) {
            if ((u8)((s32 (*)(s32, s32))CardCollection_GetState)(t, i) == 0) {
                CardList_Add(self + OFFSET_OF(ShopCardPool, cards), ((void *(*)(void *, s32, s32))CardEntry_Set)(&p, t, i));
            }
        }
    }
    m = ((s32 (*)(void *))CardList_GetCount)(&((ShopCardPool *)self)->cards);
    ShopCardPlaceList_Create(&list);
    ((void (*)(s32 *))ShopCardPlaceList_ClearPlace)(&it);
    for (k = 0; k < m; k++) {
        ((void (*)(void *, void *))ShopCardPlaceList_Add)(&list, &k);
    }
    for (i = 0; i < m; i++) {
        if (((s32 (*)(void *))ShopCardPlaceList_GetCount)(&list) == 0) {
            ShopCardPlaceList_Destroy(&list, -1);
            return;
        }
        r = ((s32 (*)(s32))Random_GetSecondBelow)(((s32 (*)(void *))ShopCardPlaceList_GetCount)(&list));
        ((void (*)(void *, void *))ShopCardPlaceList_GetFirst)(&tmp, &list);
        ((void (*)(s32 *, s32 *))ShopCardPlaceList_SetPlace)(&it, &tmp);
        for (j = 0; j < r;) {
            ((void (*)(void *, void *))ShopCardPlaceList_GetEnd)(&end, &list);
            if (((s32 (*)(void *, void *))ShopCardPlaceList_AreSame)(&it, &end) != 0) {
                ShopCardPlaceList_Destroy(&list, -1);
                return;
            }
            j++;
            ((void (*)(void *, void *, s32))ShopCardPlaceList_MoveNext)(&old, &it, 0);
        }
        v = *((s32 *(*)(void *))ShopCardPlaceList_GetEntry)(&it);
        ((void (*)(void *, void *))CardEntry_CopyTo)(&pair, ((void *(*)(void *, s32))CardList_GetAt)(self + OFFSET_OF(ShopCardPool, cards), v));
        Player_Create(&buf);
        ((void (*)(void *, s32, s32))ShopCardPool_LoadPlayer)(&buf, pair.a, pair.b);
        if ((u8)Player_GetMainPosition(&buf) == 1) {
            ((void (*)(void *, void *))ShopCardPlaceList_Add)(self + OFFSET_OF(ShopCardPool, shopCardPlaces23C), &v);
        } else {
            ((void (*)(void *, void *))ShopCardPlaceList_Add)(self + OFFSET_OF(ShopCardPool, shopCardPlaces224), &v);
        }
        ((void (*)(void *, void *, void *))ShopCardPlaceList_RemoveAt)(&x, &list, ((void *(*)(void *, void *))ShopCardPlaceList_CopyPlace)(&y, &it));
        Player_Destroy(&buf, -1);
    }
    ShopCardPlaceList_Destroy(&list, -1);
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void CardEntry_Set(void *arg0, s32 arg1, s32 arg2) {
    ((CardEntry *)arg0)->unk0 = arg1;
    ((CardEntry *)arg0)->unk4 = arg2;
}

void ShopCardPlaceList_Add(void *, void *);
void *ShopCardPlaceList_CreateLink(void *, void *);
void ShopCardPlaceList_Add(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = ShopCardPlaceList_CreateLink(node, *(void **)arg1);
    }
    ((ShopCardPlaceList *)node)->unk4 = ((ShopCardPlaceList *)arg0)->unk8;
    ((ShopCardPlaceList *)node)->unk8 = (u8 *)&((ShopCardPlaceList *)arg0)->unk4;
    *(void **)((char *)((ShopCardPlaceList *)arg0)->unk8 + 8) = node;
    ((ShopCardPlaceList *)arg0)->unk8 = node;
    *(unsigned int *)((u8 *)&((ShopCardPlaceList *)arg0)->unk14) += 1;
}

void *ShopCardPlaceList_CreateLink(void *arg0, void *arg1) {
    ShopCardPlaceList_InitLink(arg0);
    *(void **)((u8 *)&((PointerLink *)arg0)->value) = arg1;
    ((ShopCardPlaceList *)arg0)->vtbl = (void *)((unsigned char *)lbl_1_data_164628);
    *(void * *)&((PointerLink *)arg0)->next = arg0;
    *(void * *)&((PointerLink *)arg0)->prev = arg0;
    return arg0;
}

int ShopCardPlaceList_AreSame(void *, void *);
int ShopCardPlaceList_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
extern "C" void ShopCardPlaceList_CopyPlace(s32 *arg0, s32 *arg1);
class Obj6E2064 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma dont_inline on
extern "C" void ShopCardPlaceList_MoveNext(s32 *arg0, void **arg1) {
    ShopCardPlaceList_CopyPlace(arg0, (s32 *)arg1);
    *arg1 = (*(Obj6E2064 **)arg1)->vf10();
}

#pragma cplusplus reset
#pragma dont_inline reset
#pragma scheduling off
void CardEntry_CopyTo(void *arg0, void *arg1) { *(D7CF0_Pair *)&((CardEntry *)arg0)->unk0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
void ShopCardPlaceList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *ShopCardPlaceList_GetLink(void *arg0, L5D0D0_Node **arg1);
#pragma cplusplus on
#pragma auto_inline off
extern "C" void ShopCardPlaceList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    u8 *node = (u8 *)ShopCardPlaceList_GetLink(arg1, arg2);
    ShopCardPlaceList_InitPlace(arg0, *(int *)(node + 8));
    if (*(u8 **)(node + 4) != 0) *(s32 *)(*(u8 **)(node + 4) + 8) = *(s32 *)(node + 8);
    if (*(u8 **)(node + 8) != 0) *(s32 *)(*(u8 **)(node + 8) + 4) = *(s32 *)(node + 4);
    *(s32 *)(node + 4) = 0;
    *(s32 *)(node + 8) = 0;
    delete (VObj6E18F4 *)node;
    (*(s32 *)((u8 *)arg1 + 0x14))--;
}
#pragma auto_inline reset
#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *ShopCardPlaceList_GetLink(void *arg0, L5D0D0_Node **arg1);
L5D0D0_Node *ShopCardPlaceList_GetLink(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

void ShopCardPool_Clear(u8 *arg0) {
    CardList_Clear(&((ShopCardPool *)arg0)->cards);
    ShopCardPlaceList_Clear(&((ShopCardPool *)arg0)->shopCardPlaces224);
    ShopCardPlaceList_Clear(&((ShopCardPool *)arg0)->shopCardPlaces23C);
}

void CardEntry_Copy(void *arg0, void *arg1);
int CardList_Append(CardList *self, void *arg1) {
    void CardEntry_Copy(void *, void *);
    int CardList_AddBlock(CardList *);
    CardEntry_Copy(((char *)self->unk18) + *(s32 *)((u8 *)self + OFFSET_OF(CardList, unkC)) * 8 + 0xc, arg1);
    *(s32 *)&self->entrieCount += 1;
    if (++self->unkC >= 0x40) {
        CardList_AddBlock(self);
    }
    return 1;
}

void CardList_ReadAt(void) { CardList_FindEntry(); }

int CardList_AddBlock(CardList *self) {
    void *node = (void *)Memory_NewInHeap(0x20c, 1);
    if (node != 0) {
        node = CardList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((CardList *)node)->unk8 = self->unk18;
    ((CardList *)node)->entrieCount = self->cardList;
    *(void **)((char *)self->unk18 + 4) = node;
    self->unk18 = node;
    *(s32 *)&self->unk8 += 1;
    self->unkC = 0;
    return 1;
}

int ShopCardPlaceList_GetPrevLink(int* arg0) { return (int)((PointerLink *)arg0)->prev; }

s32 ShopCardPlaceList_GetNextLink(void *arg0) {
    return (s32)((PointerLink *)arg0)->next;
}

void *ShopCardPlaceList_GetLinkValue(void *arg0) {
    return (u8 *)&((ShopCardPlaceList *)arg0)->unkC;
}

void *ShopCardPlaceList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma scheduling off
void CardEntry_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)&((CardEntry *)arg0)->unk0 = *(D7CF0_Pair *)&((CardEntry *)arg1)->unk0; }
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma opt_propagation off
#pragma optimization_level 1
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma legacy_struct_alignment on
#pragma ppc_iro_level 1

#pragma legacy_struct_alignment reset
#pragma ppc_iro_level reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
#pragma opt_loop_invariants off
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset

#pragma dont_inline off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_propagation on
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma dont_inline reset

u32 gShopCardPool;

