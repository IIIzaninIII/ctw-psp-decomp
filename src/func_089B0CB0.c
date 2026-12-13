#include "types.h"

typedef struct { u8 d[3]; } E;
typedef struct { u8 pad[8]; E* e; } S;
E* func_089B0CB0(S* p, s32 i) { return &p->e[i]; }
