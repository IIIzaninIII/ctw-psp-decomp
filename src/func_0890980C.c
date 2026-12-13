#include "types.h"

typedef struct { u8 pad[0xc]; void* v; } S;
void func_089097F0(void);
void func_08913E18(void* v, void (*f)(void), s32 c);
void func_0890980C(S* p) { func_08913E18(p->v, func_089097F0, 0); }
