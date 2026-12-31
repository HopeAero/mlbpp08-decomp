/* Functions from 0x0047F3C8 to 0x00498544 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct Link483D20 { s32 unk0; s32 unk4; } Link483D20;
#pragma cplusplus on
class VObj483D20 {
public:
    virtual void vf08(s32);
};
struct Holder483D20 {
    void *vtbl;
    VObj483D20 *obj;
};
struct Obj483D20 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder483D20 holder;
    Link483D20 *link;
};
#pragma cplusplus reset
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

#pragma use_lmw_stmw on

extern void *LifeContactBook_FindPerson(void *, s32);
extern void LifeContactBook_Remove(void *, void *);

#pragma cplusplus on
struct Obj482E8C {
    virtual ~Obj482E8C();
};
struct Obj482F7C {
    virtual void vf08(s32);
};
#pragma cplusplus reset
extern void *lbl_1_bss_1D818;
extern void *Memory_NewInHeap(int, int);
extern void Memory_Delete(void *);
#include "unk8003E330.h"
#include "pair.h"


extern void Task_Start(void *, void *, s32);
typedef struct Date489 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
} Date489;
typedef struct Ev487 {
    s32 a;
    s32 b;
    u16 c;
    s16 pad;
    Date489 date;
    u16 days;
    u8 d;
    u8 e;
} Ev487;
extern void *LifeContactBook_Get(void);
void* Memory_New(s32);
typedef struct Node4827C4 { s32 a, b; s16 c; s16 pad; u32 hi:17; u32 lo:15; s16 d; u8 e, f; } Node4827C4;
typedef struct Pool4827C4 {
    void *vt0; void *vt4; s32 cnt; s32 one; s32 z10; void *vt14; Node4827C4 *head18; Node4827C4 *tail1c;
    Node4827C4 nodes[200];
    void *vtFC0;
} Pool4827C4;
extern void *lbl_1_data_13B760[3];
extern void *lbl_1_data_13B76C[3];


extern void *lbl_1_data_13B784[3];
extern void *lbl_1_data_13B778[3];
extern void Memory_Delete(void*);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
class C4802DC { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual s32 v1C(); virtual void v20(); virtual s32 v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); virtual void v48(); virtual void v4C(s32); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); };
#define SELF ((C4802DC *)self)
#define SUB (*(C4802DC **)(self + 0x240))
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


extern void **PanelPictureList_At(void *, u32);

#pragma cplusplus on
extern "C" void LifeFormGroupList_GetCount(void);
#pragma ppc_iro_level 1
#define NB(p) (((u32 (*)(void *))LifeFormGroupList_GetCount)(p))
#define OBJ(off, i) (*PanelPictureList_At((u8 *)self + off, i))
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma ppc_iro_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
class VObj4824A8 {
public:
    virtual ~VObj4824A8();
};

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

/* Deletes the part of the contacts that keeps the people. */
extern "C" Obj483D20 *LifeContactStore_Destroy(Obj483D20 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = lbl_1_data_13B778;
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder483D20 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = lbl_1_data_13B784;
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

/* Deletes the list of all the people the player knows and what it holds. */
extern "C" void *LifeContactBook_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 *p = (s32 *)arg0 + 1;
        if (p != 0) {
            if (p != 0) {
                struct Obj482F7C *o;
                s32 *s;
                *(void **)p = lbl_1_data_13B778;
                ((s32 *)p[6])[1] = 0;
                o = (struct Obj482F7C *)p[5];
                p[6] = 0;
                if (o != 0) {
                    o->vf08(1);
                }
                s = p + 4;
                p[1] = 0;
                p[2] = 1;
                p[3] = 0;
                s[1] = 0;
                p[6] = 0;
                if (s != 0) {
                    VObj4824A8 *q;
                    *(void **)(p + 4) = lbl_1_data_13B784;
                    q = (VObj4824A8 *)p[5];
                    if (q != 0) {
                        delete q;
                        p[5] = 0;
                    }
                }
            }
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Gives the list of all the people the player knows, and makes it the first time. */
void *LifeContactBook_Get(void) {
    if (lbl_1_bss_1D818 == 0) {
        Pool4827C4 *p = (Pool4827C4 *)Memory_New(0xFC4);
        if (p != 0) {
            Node4827C4 *n;
            struct Obj482F7C *o;
            p->vt0 = lbl_1_data_13B760;
            p->vtFC0 = lbl_1_data_13B76C;
            p->vt4 = lbl_1_data_13B778;
            p->cnt = 0;
            p->one = 1;
            p->z10 = 0;
            p->vt14 = lbl_1_data_13B784;
            n = (Node4827C4 *)((u8 *)p + 0x20);
            do {
                n->hi = 0;
                n->a = 0;
                n->b = 0;
                n->c = 0;
                n->d = 0;
                n->e = 0;
                n->f = 0;
                n++;
            } while (n < &p->nodes[200]);
            p->tail1c = (Node4827C4 *)&p->vt14;
            p->head18 = (Node4827C4 *)&p->vt14;
            lbl_1_bss_1D818 = 0;
            ((s32 *)p->tail1c)[1] = 0;
            p->tail1c = 0;
            o = (struct Obj482F7C *)p->head18;
            if (o != 0) {
                o->vf08(1);
            }
            p->tail1c = (Node4827C4 *)&p->vt14;
            p->head18 = (Node4827C4 *)&p->vt14;
            p->cnt = 0;
            p->one = 1;
            p->z10 = 0;
        }
        lbl_1_bss_1D818 = p;
    }
    return lbl_1_bss_1D818;
}

#pragma cplusplus reset
/* Makes the list of all the people the player knows, if it is not there yet. */
void *LifeContactBook_Create(void) {
    if (lbl_1_bss_1D818 == 0) {
        Pool4827C4 *p = (Pool4827C4 *)Memory_New(0xFC4);
        if (p != 0) {
            Node4827C4 *n;
            struct Obj482F7C *o;
            p->vt0 = lbl_1_data_13B760;
            p->vtFC0 = lbl_1_data_13B76C;
            p->vt4 = lbl_1_data_13B778;
            p->cnt = 0;
            p->one = 1;
            p->z10 = 0;
            p->vt14 = lbl_1_data_13B784;
            n = (Node4827C4 *)((u8 *)p + 0x20);
            do {
                n->hi = 0;
                n->a = 0;
                n->b = 0;
                n->c = 0;
                n->d = 0;
                n->e = 0;
                n->f = 0;
                n++;
            } while (n < &p->nodes[200]);
            p->tail1c = (Node4827C4 *)&p->vt14;
            p->head18 = (Node4827C4 *)&p->vt14;
            lbl_1_bss_1D818 = 0;
            ((s32 *)p->tail1c)[1] = 0;
            p->tail1c = 0;
            o = (struct Obj482F7C *)p->head18;
            if (o != 0) {
                o->vf08(1);
            }
            p->tail1c = (Node4827C4 *)&p->vt14;
            p->head18 = (Node4827C4 *)&p->vt14;
            p->cnt = 0;
            p->one = 1;
            p->z10 = 0;
        }
        lbl_1_bss_1D818 = p;
    }
    return lbl_1_bss_1D818;
}


#pragma cplusplus on
/* Deletes the list of all the people the player knows. */
extern "C" void LifeContactBook_Close(void) {
    if (lbl_1_bss_1D818 != NULL) {
        Obj482E8C *obj = (Obj482E8C *)lbl_1_bss_1D818;
        if (obj != NULL) {
            delete obj;
        }
        lbl_1_bss_1D818 = NULL;
    }
}
#pragma cplusplus reset

/* Tells how many people the player knows. */
s32 LifeContactBook_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

extern void *lbl_1_bss_1D818;
#pragma cplusplus on
/* One event of the calendar, and the list that keeps them in pages of 200. */
struct Event482EE8 { s32 kind; s32 value; u16 id; u32 date; u16 days; u8 count; u8 mark; };
struct Page482EE8 { void *vtbl; Page482EE8 *next; Page482EE8 *prev; };
struct FullPage482EE8 : Page482EE8 { Event482EE8 items[200]; };
struct Store482EE8 {
    void *vtbl;
    u32 total;
    s32 pages;
    s32 used;              /* of the last page */
    Page482EE8 head;
    Event482EE8 *at(u32 index) {
        u32 n;
        u32 r;
        Page482EE8 *p;
        u32 i;
        n = index / 200;
        p = &head;
        r = index - n * 200;
        for (i = 0; i < n; i++) p = p->next;
        return &((FullPage482EE8 *)p)->items[r];
    }
};
struct List482EE8 { void *vtbl; Store482EE8 store; };
/* Gives one of the people the player knows, by place. */
extern "C" void *LifeContactBook_GetAt(void *self, u32 index) {
    return ((List482EE8 *)self)->store.at(index);
}
#pragma cplusplus reset

/* Takes everybody out of the contacts, before loading them again. */
void LifeContactBook_Clear(s32 *arg0) {
    s32 *p;
    struct Obj482F7C *o;
    ((s32 *) arg0[7])[1] = 0;
    o = (struct Obj482F7C *) arg0[6];
    arg0[7] = 0;
    if (o != NULL) {
        o->vf08(1);
    }
    p = arg0 + 5;
    arg0[7] = (s32) p;
    arg0[6] = (s32) p;
    arg0[2] = 0;
    arg0[3] = 1;
    arg0[4] = 0;
}

#pragma cplusplus on
#pragma auto_inline off
static inline char *skip483B58(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483B58 {
    u32 idx;
    char *list;
    It483B58(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483B58 &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483B58(node, n);
        return node + r * 0x14 + 0xC;
    }
};
struct L483B58 {
    u8 pad[4];
    u8 head[4];
    u32 count;
};
#pragma cplusplus on
/* The list of events of the calendar: pages of 200 events chained in a ring. */
extern "C" void *Memory_NewInHeap(int, int);
extern "C" void *lbl_1_data_13B784[3];
struct Page482FF8 { void *vtbl; Page482FF8 *next; Page482FF8 *prev; };
struct FullPage482FF8 : Page482FF8 { Ev487 items[200]; };
struct Store482FF8 {
    static void reset(Date489 *d) { d->year = 0; d->month = 0; d->day = 0; }
    static void clear(Ev487 *p) { p->a = 0; p->b = 0; p->c = 0; p->days = 0; p->d = 0; p->e = 0; }
    void *vtbl; u32 total; s32 pages; s32 used; Page482FF8 head;
    static FullPage482FF8 *newPage() {
        FullPage482FF8 *page = (FullPage482FF8 *)Memory_NewInHeap(sizeof(FullPage482FF8), 1);
        if (page != 0) {
            page->vtbl = lbl_1_data_13B784;
            Ev487 *p = page->items;
            do {
                reset(&p->date);
                clear(p);
                p++;
            } while (p < page->items + 200);
            page->prev = page;
            page->next = page;
        }
        return page;
    }
    void push(const Ev487 *v) {
        Ev487 *t = &((FullPage482FF8 *)head.prev)->items[used];
        t->a = v->a; t->b = v->b; t->c = v->c; t->date = v->date; t->days = v->days; t->d = v->d; t->e = v->e;
        total++; used++;
        if (used >= 200) {
            FullPage482FF8 *page = newPage();
            if (page != 0) {
                page->prev = head.prev;
                page->next = &head;
                head.prev->next = page;
                head.prev = page;
                pages++;
                used = 0;
            }
        }
    }
};
struct List482FF8 { void *vtbl; Store482FF8 store; };
/* Adds one person to the contacts. */
extern "C" void LifeContactBook_Add(void *self, const Ev487 *entry) {
    ((List482FF8 *)self)->store.push(entry);
}
#pragma cplusplus reset
#pragma cplusplus on
/* The list of events of the calendar: pages of 200 events chained in a ring. */
struct Page483358 {
    virtual ~Page483358();
    Page483358 *next;
    Page483358 *prev;
    void unlink() { prev->next = next; next->prev = prev; prev = 0; next = 0; }
};
struct FullPage483358 : Page483358 { Ev487 items[200]; };
struct Store483358 {
    void *vtbl;
    u32 total;
    s32 pages;
    s32 used;              /* of the last page */
    char head[4];          /* the first page starts here */
    Page483358 *next;
    Page483358 *prev;
    Page483358 *first() { return (Page483358 *)head; }
    Ev487 *at(u32 index) {
        u32 n;
        u32 r;
        Page483358 *p;
        u32 i;
        n = index / 200;
        p = first();
        r = index - n * 200;
        for (i = 0; i < n; i++) p = p->next;
        return &((FullPage483358 *)p)->items[r];
    }
    static void copy(Ev487 *to, Ev487 *from) {
        to->a = from->a;
        to->b = from->b;
        to->c = from->c;
        to->date = from->date;
        to->days = from->days;
        to->d = from->d;
        to->e = from->e;
    }
    static void clear(Ev487 *p) { p->a = 0; p->b = 0; p->c = 0; p->days = 0; p->d = 0; p->e = 0; }
};
/* A place in the list. */
struct Place483358 {
    u32 index;
    Store483358 *list;
    Place483358(Store483358 *l, u32 i) : index(i), list(l) {}
    bool operator==(const Place483358 &o) const { return list == o.list && index == o.index; }
    Ev487 *get() const {
        u32 i;
        u32 r;
        Page483358 *p;
        u32 n;
        n = index / 200;
        p = list->first();
        r = index % 200;
        i = 0;
        while (i < n) {
            p = p->next;
            i++;
        }
        return &((FullPage483358 *)p)->items[r];
    }
};
/* The place a moved event goes to. */
struct Target483358 {
    u32 index;
    Store483358 *list;
    Target483358(Store483358 *l, u32 i) : list(l), index(i) {}
    Ev487 *get() const {
        u32 r;
        u32 n;
        Page483358 *p;
        u32 i;
        n = index / 200;
        p = list->first();
        r = index - n * 200;
        i = 0;
        while (i < n) {
            p = p->next;
            i++;
        }
        return &((FullPage483358 *)p)->items[r];
    }
};
struct List483358 {
    void *vtbl;
    Store483358 store;
    /* moves the events after a place one place back and frees the last page if it is empty */
    void close(u32 start) {
        u32 last = store.total;
        if (last != 0) {
            last--;
            for (u32 i = start; i < last; i++) {
                Ev487 *to = Target483358(&store, i).get();
                Ev487 *from = store.at(i + 1);
                store.copy(to, from);
            }
            store.total--; store.used--;
            if (store.used < 0) {
                Page483358 *page = store.prev;
                if (page != store.first()) {
                    page->unlink();
                    delete page;
                    store.used = 199;
                    store.pages--;
                }
            }
        }
    }
};
/* Takes one person out of the contacts and closes the gap. */
extern "C" void LifeContactBook_Remove(void *self, void *event) {
    List483358 *list = (List483358 *)self;
    Place483358 it(&list->store, 0);
    Place483358 end(&list->store, list->store.total);
    while (!(it == end)) {
        if (event == it.get()) {
            Ev487 *old = it.get();
            list->store.clear(old);
            list->close(it.index);
            break;
        }
        it.index++;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* The list of events of the calendar: pages of 200 events chained in a ring. */
struct Page4836E4 {
    virtual ~Page4836E4();
    Page4836E4 *next;
    Page4836E4 *prev;
    void unlink() { prev->next = next; next->prev = prev; prev = 0; next = 0; }
};
struct FullPage4836E4 : Page4836E4 { Ev487 items[200]; };
struct Store4836E4 {
    void *vtbl;
    u32 total;
    s32 pages;
    s32 used;              /* of the last page */
    char head[4];          /* the first page starts here */
    Page4836E4 *next;
    Page4836E4 *prev;
    Page4836E4 *first() { return (Page4836E4 *)head; }
    Ev487 *at(u32 index) {
        u32 i;
        Page4836E4 *p;
        u32 r;
        u32 n;
        n = index / 200;
        p = first();
        r = index - n * 200;
        for (i = 0; i < n; i++) p = p->next;
        return &((FullPage4836E4 *)p)->items[r];
    }
    static void copy(Ev487 *to, Ev487 *from) {
        to->a = from->a;
        to->b = from->b;
        to->c = from->c;
        to->date = from->date;
        to->days = from->days;
        to->d = from->d;
        to->e = from->e;
    }
    static void clear(Ev487 *p) { p->a = 0; p->b = 0; p->c = 0; p->days = 0; p->d = 0; p->e = 0; }
};
/* A place in the list. */
struct Place4836E4 {
    u32 index;
    Store4836E4 *list;
    Place4836E4(Store4836E4 *l, u32 i) : index(i), list(l) {}
    bool operator==(const Place4836E4 &o) const { return list == o.list && index == o.index; }
    Ev487 *get() const {
        u32 n;
        u32 r;
        Page4836E4 *p;
        u32 i;
        n = index / 200;
        p = list->first();
        r = index % 200;
        for (i = 0; i < n; i++) p = p->next;
        return &((FullPage4836E4 *)p)->items[r];
    }
};
struct List4836E4 {
    void *vtbl;
    Store4836E4 store;
    /* moves the events after a place one place back and frees the last page if it is empty */
    void close(u32 start) {
        u32 last = store.total;
        if (last != 0) {
            last--;
            for (u32 i = start; i < last; i++) {
                Ev487 *to = store.at(i);
                Ev487 *from = store.at(i + 1);
                store.copy(to, from);
            }
            store.total--; store.used--;
            if (store.used < 0) {
                Page4836E4 *page = store.prev;
                if (page != store.first()) {
                    page->unlink();
                    delete page;
                    store.used = 199;
                    store.pages--;
                }
            }
        }
    }
    /* the first event of kind 1 with that id */
    Ev487 *find(u32 id) {
        Place4836E4 it(&store, 0);
        Place4836E4 end(&store, store.total);
        while (!(it == end)) {
            Ev487 *e;
            e = it.get();
            if (e->a == 1 && e->c == id) return e;
            it.index++;
        }
        return 0;
    }
    void remove(Ev487 *event) {
        Place4836E4 it(&store, 0);
        Place4836E4 end(&store, store.total);
        while (!(it == end)) {
            if (event == it.get()) {
                Ev487 *old = it.get();
                store.clear(old);
                close(it.index);
                return;
            }
            it.index++;
        }
    }
};
/* Takes a player out of the contacts by his number. */
extern "C" void LifeContactBook_RemovePlayer(void *self, u32 id) {
    List4836E4 *list = (List4836E4 *)self;
    Ev487 *event = list->find(id);
    if (event == 0) return;
    list->remove(event);
}
#pragma cplusplus reset


/* Finds an agent, a girl, a manager or a relative among the contacts. */
extern "C" void *LifeContactBook_FindPerson(void *arg0, s32 arg1) {
    L483B58 *self = (L483B58 *)arg0;
    for (It483B58 it((char *)self->head, 0); it != It483B58((char *)self->head, self->count); it.idx++) {
        s32 *e = (s32 *)it.get();
        if (e[0] == 2 && ((u16 *)e)[4] == arg1) return e;
    }
    return 0;
}

#pragma auto_inline reset

static inline char *skip483C3C(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483C3C {
    u32 idx;
    char *list;
    It483C3C(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483C3C &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483C3C(node, n);
        return node + r * 0x14 + 0xC;
    }
};
struct L483C3C {
    u8 pad[4];
    u8 head[4];
    u32 count;
};
extern "C" __attribute__((never_inline)) void *fn_1_483C3C(void *arg0, u32 arg1) {
    L483C3C *self = (L483C3C *)arg0;
    for (It483C3C it((char *)self->head, 0); it != It483C3C((char *)self->head, self->count); it.idx++) {
        s32 *e = (s32 *)it.get();
        if (e[0] == 1 && ((u16 *)e)[4] == arg1) return e;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void Memory_Delete(void *);
/* Deletes the blocks where the contacts are kept. */
extern "C" Obj483D20 *LifeContactStore_DestroyBase(Obj483D20 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = lbl_1_data_13B778;
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        Holder483D20 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = lbl_1_data_13B784;
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Deletes one block of contacts and those after it. */
extern "C" void *LifeContactStore_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4824A8 *p;
        *(void **)arg0 = lbl_1_data_13B784;
        p = *(VObj4824A8 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj4824A8 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *LifeContactPanel_Create(void *);
void LifeContactPanel_SetFullRows(void *, void *);
#pragma cplusplus on
class Obj483E98 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void v2C(void *);
};
/* Creates the panel with the tabs of contacts. */
extern "C" Obj483E98 *LifeContactPanel_New(void *arg0, void *arg1, void *arg2) {
    Obj483E98 *p = (Obj483E98 *)Memory_New(0x2C10);
    if (p != 0) {
        p = (Obj483E98 *)LifeContactPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    LifeContactPanel_SetFullRows(p, arg2);
    p->v2C(arg1);
    return p;
}

/* Gives the panel with the tabs of contacts its starting values. */
void *LifeContactPanel_Create(void *arg0);

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma use_lmw_stmw off
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset


#pragma cplusplus reset
#pragma use_lmw_stmw on

/* Places of the seven tabs, pictures and places of the board, and colours of the tabs. */

void *lbl_1_data_13B760[3] = { 0, 0, (void *)LifeContactBook_Destroy };
void *lbl_1_data_13B76C[3] = { 0, 0, (void *)LifeContactStore_Destroy };
void *lbl_1_data_13B778[3] = { 0, 0, (void *)LifeContactStore_DestroyBase };
void *lbl_1_data_13B784[3] = { 0, 0, (void *)LifeContactStore_DestroyBlock };


#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Chooses if the cursor goes over each of the four rows or the list moves whole. */
void LifeContactPanel_SetFullRows(void *arg0, void *arg1);

#pragma cplusplus on

#pragma optimization_level 1
#pragma optimization_level reset


#pragma cplusplus off
#pragma c99 on
#pragma use_lmw_stmw on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw reset
#pragma c99 reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma fp_contract reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

void * lbl_1_bss_1D818;

