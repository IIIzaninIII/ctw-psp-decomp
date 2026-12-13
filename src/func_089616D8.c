#include "types.h"

typedef struct { u8 d[0x10]; } E;
typedef struct { u8 pad[0x28]; E e[1]; } S;
E* func_089616D8(S* p, s32 i) { E* e = p->e; return &e[i]; }
