#include "globals.h"
typedef struct N { struct N* next; struct N* prev; } N;
typedef struct { N h; } L;
#define SENTINEL(l) ((N*)((u8*)(l) - (u32)&((L*)0)->h))
void func_08B2635C(L* l) {
    {
        N* p = l->h.next;
        while (p != SENTINEL(l)) { N* n = p->next; p->next = 0; p = n; }
    }
    l->h.prev = SENTINEL(l);
    l->h.next = SENTINEL(l);
}
