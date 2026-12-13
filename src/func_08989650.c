#include "types.h"

typedef struct { u8 pad[0xc4]; s32 f; } T;
s32 func_08989650(T** p) { if (*p == 0) { return -1; } return (*p)->f; }
