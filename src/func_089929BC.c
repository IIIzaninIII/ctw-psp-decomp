#include "globals.h"

typedef struct { u8 pad[0x1d0]; u32 v; } S;
void func_08990E20(S* p);
void func_089929BC(S* p) { func_08990E20(p); p->v = D_08BC8164; }
