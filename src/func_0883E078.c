#include "types.h"

typedef struct { u8 pad[0x18]; u8 v; } S;
void func_0883DE88(S* p);
void func_0883E078(S* p) { if (p->v == 2) { func_0883DE88(p); } p->v = 0; }
