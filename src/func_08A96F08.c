#include "types.h"

typedef struct { u8 pad[0x13]; u8 f; } T;
typedef struct { u8 pad[0x10]; T* t; } S;
void func_08A96F08(S* p, s32 v) { if (p->t) { p->t->f = v; } }
