#include "types.h"

typedef struct { u8 pad[4]; u16 n; } T;
typedef struct { s32 a; u8 pad[0x2c]; T* t; } S;
T* func_08848500(s32 a, u16 n);
void func_08847F00(S* p) { p->t = func_08848500(p->a, p->t->n); }
