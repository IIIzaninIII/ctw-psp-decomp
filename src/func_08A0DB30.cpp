#include "types.h"

struct O { u8 pad[0x4]; virtual ~O(); };
struct S {  O* o; };
void func_08A0DB30(S* p) { if (p->o != 0) { delete p->o; p->o = 0; } }
