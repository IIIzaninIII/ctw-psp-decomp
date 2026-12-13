#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; } S;
void func_088B1C44(S* p) { p->f |= 4; }
