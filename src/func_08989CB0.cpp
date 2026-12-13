#include "types.h"

struct O { u8 pad[0x14]; virtual ~O(); };
struct S { u8 pad[0xc34]; O* o; };
void func_08989CB0(S* p) { if (p->o != 0) { delete p->o; p->o = 0; } }
