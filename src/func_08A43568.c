#include "types.h"
#include "globals.h"

typedef struct { u16 f; u8 pad2[0x136]; } E;
u16 func_08A43568(s32* p) { return D_08C10D60.e[*p].f; }
