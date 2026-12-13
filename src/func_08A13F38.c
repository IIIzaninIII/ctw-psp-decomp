#include "types.h"

typedef struct { u8 pad[0x24]; u8 d[0x32]; } S;
void func_08B10D94(void* d, void* s, s32 n);
void func_08A13FF8(S* p);
void func_08A13F38(S* p, void* s) { func_08B10D94(p->d, s, 0x32); func_08A13FF8(p); }
