#include "types.h"

typedef struct { u8 pad[0x6c]; u8 sub[0x20]; void* q; } S;
void func_089756EC(void* q);
void func_089766B4(S* p) { if (p->q != 0 && p->q != p->sub) { func_089756EC(p->q); } p->q = 0; }
