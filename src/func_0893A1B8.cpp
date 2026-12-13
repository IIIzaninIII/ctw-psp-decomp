#include "types.h"

struct O { u8 pad[8]; virtual ~O(); };
struct S { u8 pad[0xc0]; O* o; u8 pad2[0x2ea]; u8 f; };
void func_0893A1B8(S* p) { if (p->o != 0) { delete p->o; p->o = 0; p->f = 0; } }
