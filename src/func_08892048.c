#include "types.h"

typedef struct { u8 pad[0x128]; s32 f; } S;
void func_08892048(S* p, s32 v) { p->f = v * 30; }
