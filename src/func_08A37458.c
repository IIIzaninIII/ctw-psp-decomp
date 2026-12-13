#include "types.h"

typedef struct { u8 pad[0x94b]; s8 v; } T;
T* func_08A36E2C(void* p);
s8 func_08A37458(void* p) { return func_08A36E2C(p)->v; }
