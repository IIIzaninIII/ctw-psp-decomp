#include "globals.h"

typedef struct { void* head; u16 count; } PL;
static inline void push(PL* l, void* p) { *(void**)p = l->head; l->head = p; l->count++; }
typedef struct { s32 a; void* vt; u8 pad[0x438]; u8 sub[4]; } S;
void func_08ACCAB8(S* p, s32 a);
void func_08944FCC(void* p, s32 a);
void func_08AA4384(S* p, s32 a);
void func_08ACB00C(S* p, s32 f) { if (p != 0) { p->vt = D_08B86C94; func_08ACCAB8(p, 0); func_08944FCC(p->sub, 2); func_08AA4384(p, 0); if (f & 1) push((PL*)(D_08C10C58 + 0x14), p); } }
