#include "types.h"

typedef struct { u8 pad[0x14]; void* q; } S;
void func_08932F58(void* q);
void func_08818658(S* p);
void func_08A65564(S* p) { if (p->q != 0) { func_08932F58(p->q); } p->q = 0; func_08818658(p); }
