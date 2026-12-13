#include "types.h"

typedef struct { u8 pad[0x2c]; u8 v; } T;
T* func_08AC6834(s32 i);
u8 func_08A30F64(void* p, s32 i) { return func_08AC6834(i)->v; }
