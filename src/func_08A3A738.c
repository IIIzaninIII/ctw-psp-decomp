#include "types.h"

typedef struct { u8 pad[0x13]; u8 f; } T;
void func_08A3A738(T** p, s32 v) { (*p)->f = v; }
