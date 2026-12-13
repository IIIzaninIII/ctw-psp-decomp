#include "types.h"

typedef struct S_08945068 { struct S_08945068* next; struct S_08945068* prev; } S_08945068;

void func_08945068(S_08945068* p) {
    p->next->prev = p->prev;
    p->prev->next = p->next;
    p->next = 0;
}
