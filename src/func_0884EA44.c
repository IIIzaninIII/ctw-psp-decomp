#include "globals.h"
typedef struct { u8 pad[0x2AEC]; s32 t; u8 p[0x2B0D - 0x2AF0]; u8 on; } S;
void func_0884EA44(S* s, s32 a, s32 b) {
    if (a == 3 && b == 2) { u8 on = 1; s32 t = 0x14; s->on = on; s->t = t; }
    else if (a == 4 && b == 3) { s32 t = 0x14; s->on = 0; s->t = t; }
}
