#include "globals.h"
typedef struct N N;
typedef struct { N* next; N* prev; } Lnk;
struct N { u8 pad[8]; Lnk h; };
#define SENTINEL(l) ((N*)((u8*)(l) - (u32)&((N*)0)->h))
void func_08B26740(Lnk* l) {
    {
        N* p = l->next;
        while (p != SENTINEL(l)) { N* n = p->h.next; p->h.next = 0; p = n; }
    }
    l->prev = SENTINEL(l);
    l->next = SENTINEL(l);
}
