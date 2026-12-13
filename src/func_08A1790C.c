#include "types.h"

typedef struct { u8 pad[0x28]; s32 v; } T;
T* func_08AC6834(s32 i);
s32 func_08A1790C(void* p, s32 i) { return func_08AC6834(i)->v; }
