#include "globals.h"

typedef struct { void* head; u16 count; } PL;
static inline void push(PL* l, void* p) { *(void**)p = l->head; l->head = p; l->count++; }
typedef struct { s32 a; void* vt; u8 pad[0x9c]; void* q; } S;
void func_089446C4(void* p, void* a);
void func_0896F670(S* p, s32 a);
void func_08A72860(S* p, s32 f) { if (p != 0) { p->vt = D_08B83E4C; func_089446C4(p->q, D_08C18108); func_0896F670(p, 0); if (f & 1) push((PL*)(D_08C10C58 + 0x28), p); } }
