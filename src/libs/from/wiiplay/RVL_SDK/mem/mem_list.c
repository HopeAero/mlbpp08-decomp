/* these functions are twice in the executable; this is the second copy, named by its address */
#define List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs MEMInitList_800CA59C
#define List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv MEMAppendListObject_800CA5B4
#define List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv MEMRemoveListObject_800CA624
#define List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv MEMGetNextListObject_800CA690

#include <revolution/MEM.h>

// Gets the list node from a list object
#define OBJECT_GET_NODE(list, object) ((MEMLink*)((char*)object + list->offset))

void List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(MEMList* list, u16 offset) {
    list->head = NULL;
    list->tail = NULL;
    list->length = 0;
    list->offset = offset;
}

static void SetFirstObject_(MEMList* list, void* object) {
    MEMLink* node = OBJECT_GET_NODE(list, object);
    node->next = NULL;
    node->prev = NULL;

    list->head = object;
    list->tail = object;
    list->length++;
}

void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(MEMList* list, void* object) {
    MEMLink* node;
    MEMLink* tail;

    if (list->head == NULL) {
        SetFirstObject_(list, object);
    } else {
        node = OBJECT_GET_NODE(list, object);
        node->prev = list->tail;
        node->next = NULL;

        tail = OBJECT_GET_NODE(list, list->tail);
        tail->next = object;

        list->tail = object;
        list->length++;
    }
}

void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(MEMList* list, void* object) {
    MEMLink* node = OBJECT_GET_NODE(list, object);

    if (node->prev == NULL) {
        list->head = node->next;
    } else {
        OBJECT_GET_NODE(list, node->prev)->next = node->next;
    }

    if (node->next == NULL) {
        list->tail = node->prev;
    } else {
        OBJECT_GET_NODE(list, node->next)->prev = node->prev;
    }

    node->prev = NULL;
    node->next = NULL;

    list->length--;
}

void* List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(MEMList* list, void* object) {
    if (object == NULL) {
        return list->head;
    }

    return OBJECT_GET_NODE(list, object)->next;
}
