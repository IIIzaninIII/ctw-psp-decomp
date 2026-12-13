#include "types.h"

typedef struct { u8 pad[0x52]; u16 v; } T;
T* func_08A1198C(void* p);
s32 func_08A10A9C(void* p) { return func_08A1198C(p)->v & 1; }
