#include "types.h"

typedef struct { u8 pad[0x60]; void* q; } S;
void func_088B35E4(void* q, S* p);
void func_088B36F0(void* q, S* p);
void func_088AF248(S* p) { if (p->q != 0) { func_088B35E4(p->q, p); func_088B36F0(p->q, p); } }
