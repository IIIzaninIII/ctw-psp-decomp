#include "types.h"
#include "globals.h"

s32 func_08A921E8(u8 c) { if (c < 127) { return (D_08B517E8 + 1)[c] & 7; } return 1; }
