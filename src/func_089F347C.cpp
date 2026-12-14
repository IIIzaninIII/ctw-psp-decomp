#include "globals.h"
struct N {
    N* next; N* prev;
    bool linked() const { if (next == 0) return false; return true; }
    void unlink() { next->prev = prev; prev->next = next; next = 0; }
    void insert(N* h) { N* p = h->prev; next = h; prev = p; h->prev->next = this; h->prev = this; }
};
struct E { N n; u8 p[0x10]; };
struct S { u8 p[0x2C]; E e[7]; };
extern "C" void func_089F347C(S* s) { s32 i; for (i = 0; i < 7; i++) { if (s->e[i].n.linked()) s->e[i].n.unlink(); } }
