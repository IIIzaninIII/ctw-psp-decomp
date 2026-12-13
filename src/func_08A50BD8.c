#include "types.h"

typedef struct { u8 pad[0xa4]; s32* t; } S;
s32 func_08A50B9C(S* p);
s32 func_08A50BD8(S* p) { s32* t = p->t; return t[func_08A50B9C(p)]; }
