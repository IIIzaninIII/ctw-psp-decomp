#include "globals.h"
struct N {
    N* next; N* prev;
    bool linked() const { if (next == 0) return false; return true; }
    void unlink() { next->prev = prev; prev->next = next; next = 0; }
    void insert(N* h) { N* p = h->prev; next = h; prev = p; h->prev->next = this; h->prev = this; }
};
struct R { u8 p[0x10]; N h; };
struct S { N n; u8 p[0x108 - 8]; s32 k; };
extern "C" void func_08AB78B4(S* s) { if (!s->n.linked()) { N* h = (N*)((u8*)(s->k * sizeof(R) + (u32)(D_08C12000 + 0x2C)) + 0x10); h = (N*)((u8*)h - (u32)&((S*)0)->n); s->n.insert(h); } }
