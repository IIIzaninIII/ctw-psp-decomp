#include "types.h"

typedef struct { u8 pad[0xaf]; s8 f; } T;
typedef struct { u8 pad[0x680]; T** q; u8 pad2[4]; u8 b; } S;
void func_08A7CEB0(S* p) { p->b = 0; if (*p->q) { (*p->q)->f |= 4; } }
