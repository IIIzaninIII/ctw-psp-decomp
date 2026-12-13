#include "types.h"

typedef struct { u8 pad[0x3db4]; u8 a[0x85c]; u8 b[4]; } S;
void func_0882783C(void* a);
void func_08828674(void* b);
void func_088273B4(void* a);
void func_08828638(void* b);
void func_08806C20(S* p, u8 on) { if (on) { func_0882783C(p->a); func_08828674(p->b); } else { func_088273B4(p->a); func_08828638(p->b); } }
