#include "types.h"

typedef struct { u8 pad[0xa4]; void* q; } S;
void func_08858228(void* q, u8 a);
void func_08AE1978(S* p, u8 a);
void func_0885B120(S* p, u8 a) { if (p->q != 0) { func_08858228(p->q, a); } func_08AE1978(p, a); }
