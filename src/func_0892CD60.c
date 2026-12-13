#include "types.h"

typedef struct { u8 pad[0x8d8]; u8 sub[0x241]; u8 n; } S;
void* func_0892B4B4(void* a, void* b, u8 n);
void* func_0892CD60(S* p, void* a) { return func_0892B4B4(a, p->sub, p->n); }
