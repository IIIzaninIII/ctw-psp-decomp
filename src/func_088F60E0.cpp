#include "types.h"

struct O { u8 pad[0x4]; virtual ~O(); };
struct S { u8 pad[0x7d8]; O* o; };
void func_088F60E0(S* p) { if (p->o != 0) { delete p->o; p->o = 0; } }
