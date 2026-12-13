#include "types.h"

typedef struct { u8 pad[0x6c]; u8 sub[0x20]; void* q; u8 pad2[0xc]; u8 a; u8 c; u8 b; } S;
void func_089766B4(S* p);
void func_08976678(S* p) { func_089766B4(p); p->q = p->sub; p->a = 1; p->b = 0; p->c = 0; }
