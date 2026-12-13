#include "types.h"

typedef struct { u8 pad[0xc0]; u8 f; } S;
void func_08AE269C(S* p, u8 b) { p->f |= 1 << b; }
