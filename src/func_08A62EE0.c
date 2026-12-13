#include "types.h"

typedef struct { u8 pad[0x8c]; u16 v; } S;
void func_08A63F00(S* p, s32 a);
void func_08A62EE0(S* p, s32 a) { a = p->v & ~a; p->v = a; func_08A63F00(p, a); }
