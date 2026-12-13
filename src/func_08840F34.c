#include "globals.h"

typedef struct { void* head; u16 count; } PL;
static inline void push(PL* l, void* p) { *(void**)p = l->head; l->head = p; l->count++; }
typedef struct { void* a; } H;
static inline s32 has(H* h) { if (h->a == 0) return 0; return 1; }
typedef struct { s32 a; void* vt; u8 pad[0x54 - 8]; H h; } S;
void func_089446C4(void* p, void* a);
void func_0894443C(void* p, s32 a);
void func_0883F21C(S* p, s32 a);
void func_08840F34(S* p, s32 f) { if (p != 0) { H* h; p->vt = D_08B6C678; if (has(&p->h)) { h = &p->h; func_089446C4(h, (u8*)&D_08C12000 + 0xec); } func_0894443C(&p->h, 2); func_0883F21C(p, 0); if (f & 1) { *(void**)p = D_08C11EA8.head; D_08C11EA8.head = p; D_08C11EA8.count++; } } }
