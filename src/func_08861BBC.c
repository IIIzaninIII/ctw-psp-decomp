#include "types.h"

typedef struct { s32 a; u32 lo : 30; u32 hi : 2; } B;
typedef struct { u8 pad[0x10]; B b; s32 pad2; s32 c; } S;
void func_08AC639C(void* d, s32 s);
void func_08861BBC(S* p, B* q, s32 c) { p->c = c; func_08AC639C(&p->b.a, q->a); p->b.lo = q->lo; p->b.hi = q->hi; }
