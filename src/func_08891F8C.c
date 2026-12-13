#include "types.h"

typedef struct { u8 pad[0x114]; void* q; u8 pad2[0x24]; u8 v; } S;
void func_08A6E890(void* q, u8 a);
void func_08891F8C(S* p, u8 a) { p->v = a; func_08A6E890(p->q, a); }
