#include "types.h"

typedef struct { u8 pad[0xa4]; void* q; } S;
void func_08A6E890(void* q, u8 a);
void func_08AE1978(S* p, u8 a);
void func_08A70D88(S* p, u8 a) { if (p->q != 0) { func_08A6E890(p->q, a); } func_08AE1978(p, a); }
