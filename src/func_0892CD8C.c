#include "types.h"

typedef struct { u8 pad[0x608]; u8 sub[0x510]; u8 n; } S;
void* func_0892B4B4(void* a, void* b, u8 n);
void* func_0892CD8C(S* p, void* a) { return func_0892B4B4(a, p->sub, p->n); }
