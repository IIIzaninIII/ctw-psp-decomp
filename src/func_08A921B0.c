#include "types.h"
#include "globals.h"

s32 func_08A921B0(u8 c) { if (c < 127) { return (D_08B517E8 + 1)[c] & 3; } return 1; }
