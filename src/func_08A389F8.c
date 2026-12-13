#include "types.h"

typedef struct { u8 pad[0x94d]; u8 v; } T;
T* func_08A36E2C(void* p);
void func_08A389F8(void* p) { func_08A36E2C(p)->v = 0; }
