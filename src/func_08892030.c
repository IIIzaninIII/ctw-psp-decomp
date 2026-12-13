#include "types.h"

typedef struct { u8 pad[0x128]; s32 f; } S;
s32 func_08892030(S* p) { return p->f / 30; }
