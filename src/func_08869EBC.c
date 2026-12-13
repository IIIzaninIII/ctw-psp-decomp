#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; s16 a; u8 b; } S;
void func_08AC6454(S* p);
S* func_08869EBC(S* p) { func_08AC6454(p); p->vt = D_08B6F108; p->a = 0; p->b = 0; return p; }
