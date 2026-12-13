#include "types.h"

typedef struct { u8 pad[0x144]; u8 f; } T;
s32 func_089F57F8(T** p) { s32 d = -1; return 0x193 - (*p ? (*p)->f : d); }
