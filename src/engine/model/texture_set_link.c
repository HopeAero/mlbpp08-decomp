#pragma ipa file
/* Functions from 0x80016CDC to 0x8001775C: a doubly linked list whose two directions keep each other in step. */
#include "common.h"
#include "engine/model/types.h"
#pragma function_align 4
#pragma use_lmw_stmw on
/* what owns a link: the link is its first member */
typedef struct LinkOwner {
    ListLink link;
} LinkOwner;

void Link_SetNext(ListLink *arg0, ListLink *arg1);
void Link_SetPrev(ListLink *arg0, ListLink *arg1);
void Link_DetachPrev(ListLink *arg0);
void Link_DetachNext(ListLink *arg0);

/* makes arg1 the next one of arg0; the one that was there is put after arg1 */
void Link_SetNext(ListLink *arg0, ListLink *arg1) {
    LinkOwner *node = (LinkOwner *)arg0;

    if (arg0->next != arg1) {
        ListLink *cur = arg0->next;
        if (cur != 0) {
            Link_DetachPrev(cur);
            Link_SetPrev(cur, arg1);
            Link_SetNext(arg1, cur);
        }
        arg0->next = arg1;
        Link_SetPrev(arg1, (ListLink *)node);
    }
}

/* makes arg1 the previous one of arg0; the one that was there is put before arg1 */
void Link_SetPrev(ListLink *arg0, ListLink *arg1) {
    LinkOwner *node = (LinkOwner *)arg0;
    ListLink *link = arg0; /* FAKEMATCH: a second name for arg0 (and `node` for the last call) is only here for the registers */

    if (arg0->prev != arg1) {
        ListLink *cur = link->prev;
        if (cur != 0) {
            Link_DetachNext(cur);
            Link_SetNext(cur, arg1);
            Link_SetPrev(arg1, cur);
        }
        link->prev = arg1;
        Link_SetNext(arg1, (ListLink *)node);
    }
}

/* detaches a link from the previous one */
void Link_DetachPrev(ListLink *arg0) {
    ListLink *prev = arg0->prev;
    if (prev != 0) {
        prev->next = 0;
        arg0->prev = 0;
    }
}

/* detaches a link from the next one */
void Link_DetachNext(ListLink *arg0) {
    ListLink *next = arg0->next;
    if (next != 0) {
        next->prev = 0;
        arg0->next = 0;
    }
}
