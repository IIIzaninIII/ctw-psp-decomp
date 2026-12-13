#include "types.h"

typedef struct { u8 pad[0x100]; s32 a, b, c; } U;
typedef struct { u8 pad[0xe28]; U* u; } T;
#include "globals.h"
void func_08A0C8B0(s32* p, s32* o) { U* u = ((T*)D_08C0D160[*p])->u; o[0] = u->a; o[1] = u->b; o[2] = u->c; }
