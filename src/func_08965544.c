#include "types.h"

typedef struct { u8 pad[0x1044]; s32 f; } S;
s32 func_08965544(S* p) { if (p->f == 3) { return 1; } return 0; }
