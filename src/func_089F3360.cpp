#include "globals.h"
struct N {
    N* next; N* prev;
    bool linked() const { if (!next) return false; else return true; }
    void unlink() { next->prev = prev; prev->next = next; next = 0; }
};
struct E { N n; u8 p[0x10]; };
struct S { u8 p[0x2C]; E e[1]; };
extern "C" void func_089F3360(S* s, s32 i) { N* n = &s->e[i].n; if (n->linked()) n->unlink(); }
