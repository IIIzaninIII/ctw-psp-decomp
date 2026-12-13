#include "types.h"

typedef struct { u8 pad[0x10]; s32 a[1]; } S;
s32 func_08AE1A54(S* p, s32 i) { return p->a[i]; }
