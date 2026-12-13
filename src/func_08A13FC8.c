#include "types.h"

typedef struct { u8 pad[0x24]; u8 sub[4]; } S;
void func_08A16AB0(S* p);
void func_08A170EC(S* p, void* q);
void func_08A13FC8(S* p) { func_08A16AB0(p); func_08A170EC(p, p->sub); }
