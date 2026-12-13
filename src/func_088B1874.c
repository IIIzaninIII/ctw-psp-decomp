#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; } S;
s32 func_088B1874(S* p) { return p->f & 1; }
