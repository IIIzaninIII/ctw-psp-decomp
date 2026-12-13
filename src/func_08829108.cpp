#include "types.h"

extern "C" {
#include "globals.h"
void func_0882920C(void*);
void func_0882915C(void*, void*);
typedef struct { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; } S;
void func_08829108(S* p) { p->d = 0; p->b = 600; p->c = 0; func_0882920C(p); if (p->f == 0) func_0882915C(p, D_08B3E558); }
}
