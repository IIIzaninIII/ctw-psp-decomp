#include "types.h"

typedef struct { u8 pad[0xc]; s32* q; } T;
typedef struct { u8 pad[0x10]; T* t; } S;
s32 func_0880BA24(S* p, s32 v) { if (*p->t->q == v) { return 1; } return 0; }
