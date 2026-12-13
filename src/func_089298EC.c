#include "types.h"

typedef struct { s16 a, b; } E;
typedef struct { u8 pad[0x150]; E e[1]; } S;
void func_089298EC(S* p, s32 i, s32 a, s32 b) { p->e[i].a = a; p->e[i].b = b; }
