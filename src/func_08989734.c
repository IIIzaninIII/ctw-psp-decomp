#include "types.h"

typedef struct { u8 pad[0xb8]; s32 f; } T;
s32 func_08989734(T** p) { if (*p != 0 && (*p)->f != 3) { return 0; } return 1; }
