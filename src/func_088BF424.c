#include "types.h"

typedef struct { u8 pad[0x24]; u8 f; } S;
u8 func_088BF424(S* p) { s32 r = 0; if (p->f != 0 && p->f != 3) { r = 1; } return r; }
