#include "types.h"

extern "C" {
#include "globals.h"
void func_0888B204(void*, u8);
void func_08A6E890(void*, u8);
typedef struct { u8 pad[0xc4]; void* a; void* b; } S;
void func_08A6DF7C(S* p, u8 v) { func_0888B204(p, v); if (p->a != 0) func_08A6E890(p->a, v); if (p->b != 0) func_08A6E890(p->b, v); }
}
