#include "types.h"

typedef struct { u8 pad[0x8c]; s32 f; } T;
s32 func_08928E34(void* self, T* t) { if (t != 0 && t->f < 0) { return 1; } return 0; }
