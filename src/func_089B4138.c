#include "types.h"

typedef struct { u8 pad[0x6c]; u8 a[0x34]; u8 b[0xc]; u8 c[0xc]; u8 d[0xc]; u8 e[4]; } S;
void func_08AA3C14(void* p);
void func_089B4138(S* p) { func_08AA3C14(p->a); func_08AA3C14(p->b); func_08AA3C14(p->c); func_08AA3C14(p->d); func_08AA3C14(p->e); }
