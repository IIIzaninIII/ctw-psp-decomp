#include "types.h"

struct O { u8 pad[0x8]; virtual ~O(); };
struct S { u8 pad[0x58]; O* o; };
void func_08A1440C(S* p) { if (p->o) delete p->o; p->o = 0; }
