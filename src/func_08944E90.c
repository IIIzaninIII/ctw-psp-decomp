#include "types.h"

typedef struct S_08944E90 { struct S_08944E90* next; struct S_08944E90* prev; } S_08944E90;

void func_08944E90(S_08944E90* p) {
    p->next->prev = p->prev;
    p->prev->next = p->next;
    p->next = 0;
}
