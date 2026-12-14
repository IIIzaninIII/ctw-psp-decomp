#include "globals.h"
typedef struct N { struct N* next; struct N* prev; } N;
typedef struct { u8 p[0x10]; N h; } R;
typedef struct { N n; u8 p[0xC2 - 8]; u8 k; } S;
void func_08AE51B8(S* s) { N* h = (N*)((u8*)(s->k * sizeof(R) + (u32)(D_08C12000 + 0x2C)) + 0x10); N* p; h = (N*)((u8*)h - (u32)&((S*)0)->n); p = h->prev; s->n.next = h; s->n.prev = p; h->prev->next = &s->n; h->prev = &s->n; }
