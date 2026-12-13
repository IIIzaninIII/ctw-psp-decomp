#include "types.h"

typedef struct { s32 x; u32 f; } S;
s32 func_088E48FC(S* p) { return (p->f & 0x800000) == 0; }
