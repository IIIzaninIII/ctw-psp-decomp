#include "types.h"

typedef struct { u8 pad[0x8a4]; u16 v; } T;
T* func_08A36E2C(void* p);
void func_08A37F14(void* p, u16 v) { func_08A36E2C(p)->v = v; }
