#include "types.h"

extern "C" {
#include "globals.h"
void func_088E117C(void*, void*, s32);
typedef struct { void* a; s32 b; s32 c; } S;
void func_0895A750(S* p) { if (p->a != 0) { p->b = 0; p->c = 0; func_088E117C(D_08C10978, p->a, 1); p->a = 0; } }
}
