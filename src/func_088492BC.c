#include "globals.h"
typedef struct { u8 pad[0x80]; s32 v; } S;
void func_088492BC(S* s, s32 v) { s->v = v; { s32 t = v; if (t == 0x15 || t == 0x19 || t == 0x1A) D_08B52908++; } }
