#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; } S;
s32 func_088C1038(S* p) { return (p->f & 4) != 0; }
