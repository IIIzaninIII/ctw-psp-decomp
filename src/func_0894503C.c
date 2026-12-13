#include "types.h"

typedef struct N { struct N* next; struct N* prev; u8 pad[4]; u8 linked; } N;
typedef struct { u8 pad[0x10]; N list; } O;
void func_0894503C(N* n, O* o) {
    N* h = (N*)((u8*)&o->list - (u32)&((N*)0)->next);
    n->prev = h->prev;
    n->next = h;
    h->prev->next = n;
    h->prev = n;
    n->linked = 1;
}
