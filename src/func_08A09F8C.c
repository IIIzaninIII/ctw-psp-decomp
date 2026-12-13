#include "types.h"

typedef struct { s32 a; s32 b; } S;
static inline u8 isDefault(S* p) { return p->b == 0x142000; }
s32 func_08A09F8C(S* p) { return !isDefault(p); }
