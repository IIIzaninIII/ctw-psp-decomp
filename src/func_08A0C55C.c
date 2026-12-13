#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x134]; s32 f; } U;
typedef struct { u8 pad[0xe28]; U* u; } T;
void func_08A0C55C(s32* p) { U* u = ((T*)D_08C0D160[*p])->u; if (u) { u->f = 0; } }
