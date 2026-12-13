#include "types.h"

typedef struct S_08AB7328 { struct S_08AB7328* next; struct S_08AB7328* prev; } S_08AB7328;

void func_08AB7328(S_08AB7328* p) {
    p->next->prev = p->prev;
    p->prev->next = p->next;
    p->next = 0;
}
