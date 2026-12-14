#include "globals.h"
typedef struct { u8 pad[0x16]; s16 f; } O;
typedef struct { s32 x; u32 g; u8 p[8]; O* o; } S;
s32 func_0880BD28(S* s) {
    if (!(u8)((s->o->f & 0x3F & 0x20) != 0)) return 0;
    if (!(s->g & 0x18)) return 0;
    return 1;
}
