#include "types.h"

// Inserts n before l in a doubly linked list; l arrives as a pointer to the object's "Link"
// part (offset 8). The 8 is subtracted through a register because the offset is a
// hand-written offsetof (&((T*)0)->m), which pspsnc does not fold.
struct Node { s32 a, b; Node* next; Node* prev; };

void func_08A35D58(Node** lk, Node* n) {
    Node* l = (Node*)((u8*)lk - (u32)&((Node*)0)->next);
    n->prev = l->prev;
    n->next = l;
    l->prev->next = n;
    l->prev = n;
}
