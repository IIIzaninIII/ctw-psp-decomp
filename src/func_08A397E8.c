#include "types.h"

typedef struct { u8 pad[0xa8d]; u8 v; } T;
T* func_08A36E2C(void* p);
void func_08A397E8(void* p, u8 v) { func_08A36E2C(p)->v = v; }
