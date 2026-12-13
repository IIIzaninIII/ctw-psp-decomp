#include "types.h"

typedef struct { u8 pad[0xb8]; u8 f; u8 pad2[7]; } E;
u8 func_0884F5EC(E* p, s32 i) { return p[i].f; }
