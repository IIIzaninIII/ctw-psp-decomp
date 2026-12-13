#include "types.h"

typedef struct { u8 pad[0xb4]; u16 v; } S;
void func_08975910(S* p);
void func_0897E9F8(S* p) { func_08975910(p); if (p->v < 0xff36) { p->v++; } }
