#include "types.h"

typedef struct { u8 pad[0x12]; u8 v; u8 pad2[0x15]; } E;
typedef struct { u8 pad[0x120]; E e[1]; } S;
u8 func_088BDCEC(S* p, s32 i) { return p->e[i].v; }
