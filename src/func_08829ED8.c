#include "types.h"

typedef struct { s32 a; u32 lo : 30; u32 hi : 2; } B;
typedef struct { u8 pad[0x74]; B b; } S;
void func_08AC639C(void* d, s32 s);
void func_0882A2D4(S* p);
void func_08829ED8(S* p, B* q) { func_08AC639C(&p->b.a, q->a); p->b.lo = q->lo; p->b.hi = q->hi; func_0882A2D4(p); }
