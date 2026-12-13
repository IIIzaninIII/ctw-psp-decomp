#include "types.h"

typedef struct { u8 pad[0xac]; u8 c[0xc]; u8 a[0xc]; u8 b[4]; } S;
void func_08A6317C(S* p);
void func_08AA3C14(void* p);
void func_089B4688(S* p) { func_08A6317C(p); func_08AA3C14(p->a); func_08AA3C14(p->b); func_08AA3C14(p->c); }
