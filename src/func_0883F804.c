#include "globals.h"

typedef struct { s32 a; void* vt; } S;
void func_0883FCF8(S* p, s32 a);
void func_0883FEA8(S* p, s32 a);
void func_0884000C(S* p, s32 a);
void func_0883ECF8(S* p);
void func_0883E918(S* p, s32 a);
void func_0883F804(S* p, s32 f) { if (p != 0) { p->vt = D_08B6C3F0; func_0883FCF8(p, 0); func_0883FEA8(p, 0); func_0884000C(p, 0); func_0883ECF8(p); func_0883E918(p, 0); if (f & 1) { *(void**)p = D_08C11EA8.head; D_08C11EA8.head = p; D_08C11EA8.count++; } } }
