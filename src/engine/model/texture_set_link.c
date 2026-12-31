#pragma ipa file
/* Functions from 0x80016CDC to 0x8001775C: a doubly linked list whose two directions keep each other in step. */
#include "common.h"
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct Link80016CDC {
    struct Link80016CDC *next;
    struct Link80016CDC *prev;
} Link80016CDC;
/* what owns a link: the link is its first member */
typedef struct Node80016CDC {
    Link80016CDC link;
} Node80016CDC;

void Link_SetNext(Link80016CDC *arg0, Link80016CDC *arg1);
void Link_SetPrev(Link80016CDC *arg0, Link80016CDC *arg1);
void Link_DetachPrev(Link80016CDC *arg0);
void Link_DetachNext(Link80016CDC *arg0);

/* makes arg1 the next one of arg0; the one that was there is put after arg1 */
void Link_SetNext(Link80016CDC *arg0, Link80016CDC *arg1) {
    Node80016CDC *node = (Node80016CDC *)arg0;

    if (arg0->next != arg1) {
        Link80016CDC *cur = arg0->next;
        if (cur != 0) {
            Link_DetachPrev(cur);
            Link_SetPrev(cur, arg1);
            Link_SetNext(arg1, cur);
        }
        arg0->next = arg1;
        Link_SetPrev(arg1, (Link80016CDC *)node);
    }
}

/* makes arg1 the previous one of arg0; the one that was there is put before arg1 */
void Link_SetPrev(Link80016CDC *arg0, Link80016CDC *arg1) {
    Node80016CDC *node = (Node80016CDC *)arg0;
    Link80016CDC *link = arg0; /* FAKEMATCH: a second name for arg0 (and `node` for the last call) is only here for the registers */

    if (arg0->prev != arg1) {
        Link80016CDC *cur = link->prev;
        if (cur != 0) {
            Link_DetachNext(cur);
            Link_SetNext(cur, arg1);
            Link_SetPrev(arg1, cur);
        }
        link->prev = arg1;
        Link_SetNext(arg1, (Link80016CDC *)node);
    }
}

/* detaches a link from the previous one */
void Link_DetachPrev(Link80016CDC *arg0) {
    Link80016CDC *prev = arg0->prev;
    if (prev != 0) {
        prev->next = 0;
        arg0->prev = 0;
    }
}

/* detaches a link from the next one */
void Link_DetachNext(Link80016CDC *arg0) {
    Link80016CDC *next = arg0->next;
    if (next != 0) {
        next->prev = 0;
        arg0->next = 0;
    }
}
