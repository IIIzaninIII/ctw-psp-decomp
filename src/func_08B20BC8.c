#include "types.h"

typedef struct { s16 x; s16 f; } T;
s32 func_08B20BC8(T** p) { if (*p) { (*p)->f = 0; } return 1; }
