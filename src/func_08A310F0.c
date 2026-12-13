#include "types.h"

typedef struct { u8 pad[0x79]; u8 v; } T;
T* func_08A11984(void* p);
s32 func_08A310F0(void* p) { if (func_08A11984(p)->v != 0) { return 1; } return 0; }
