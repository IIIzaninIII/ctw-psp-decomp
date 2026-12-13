#include "globals.h"

typedef struct { void* head; u16 count; } PL;
static inline void push(PL* l, void* p) { *(void**)p = l->head; l->head = p; l->count++; }
typedef struct { s32 a; void* vt; u8 pad[0x4e]; u16 id; } S;
void func_08AC24AC(void* m, u16 id);
void func_088708EC(S* p, s32 a);
void func_088C25DC(S* p, s32 f) { if (p != 0) { p->vt = D_08B73EE0; func_08AC24AC(D_08C172C8, p->id); func_088708EC(p, 0); if (f & 1) push((PL*)(D_08C10C58 + 0x14), p); } }
