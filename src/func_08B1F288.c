#include "types.h"

typedef struct { u8 pad[0x50]; u8 a[0x2ac]; u8 b[4]; } S;
void func_0893D1A8(void* p);
void func_0891F520(void* p);
S* func_08B1F288(S* p) { func_0893D1A8(p->a); func_0891F520(p->b); return p; }
