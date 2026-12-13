#include "types.h"

typedef struct S_08AE51FC { struct S_08AE51FC* next; struct S_08AE51FC* prev; } S_08AE51FC;

void func_08AE51FC(S_08AE51FC* p) {
    p->next->prev = p->prev;
    p->prev->next = p->next;
    p->next = 0;
}
