#include "types.h"

typedef struct { u8 pad[0x630]; s8 f; } S;
void func_08ACCAA8(S* p) { p->f |= 0x80; }
