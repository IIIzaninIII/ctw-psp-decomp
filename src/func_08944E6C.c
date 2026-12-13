#include "types.h"

typedef struct N { struct N* next; struct N* prev; } N;
typedef struct { u8 pad[0x10]; N list; } O;
void func_08944E6C(N* n, O* o) {
    N* h = (N*)((u8*)&o->list - (u32)&((N*)0)->next);
    n->prev = h->prev;
    n->next = h;
    h->prev->next = n;
    h->prev = n;
}
