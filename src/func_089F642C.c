#include "globals.h"

typedef struct { s32 prev; s32 next; } L_089F642C;
L_089F642C** func_089F72CC(void* g, s32 id);

void func_089F642C(L_089F642C* s) {
    if (s->next != -1) (*func_089F72CC(D_08C109E0, s->next))->prev = s->prev;
    if (s->prev != -1) (*func_089F72CC(D_08C109E0, s->prev))->next = s->next;
    {
        s32 none = -1;
        s->prev = none;
        s->next = none;
    }
}
