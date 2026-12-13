#include "types.h"

typedef struct { u8 pad[0x350]; u8 sub[4]; } S;
void func_0881B47C(void* p);
void func_088AF490(S* p, u8 a, u8 b);
void func_08AA959C(S* p, u8 a, u8 b) { func_0881B47C(p->sub); func_088AF490(p, a, b); }
