#include "globals.h"

typedef struct { void* head; u16 count; } PL;
static inline void push(PL* l, void* p) { *(void**)p = l->head; l->head = p; l->count++; }
typedef struct { s32 a; void* vt; } S;
void func_0897588C(S* p, s32 a);
void func_0897BBB0(S* p, s32 f) { if (p != 0) { p->vt = D_08B7974C; D_08B5A678--; func_0897588C(p, 0); if (f & 1) push((PL*)(D_08C10C58 + 0x78), p); } }
