#include "globals.h"
struct N {
    N* next; N* prev;
    bool linked() const { if (next == 0) return false; return true; }
    void unlink() { next->prev = prev; prev->next = next; next = 0; }
    void insert(N* h) { N* p = h->prev; next = h; prev = p; h->prev->next = this; h->prev = this; }
};
struct H { N n; };
struct E { N n; u8 p[0x10]; };
struct S { u8 p[0x24]; H h; E e[1]; };
extern "C" void func_089F330C(S* s, s32 i) { N* n = &s->e[i].n; if (!n->linked()) n->insert((N*)((u8*)&s->h - (u32)&((H*)0)->n)); }
