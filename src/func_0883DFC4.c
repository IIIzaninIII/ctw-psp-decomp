#include "globals.h"

typedef struct { u8 pad[0x10]; s32 v; } S;
s32 func_08989650(void* m);
u8 func_0883DFC4(S* p) { s32 r = 0; if (*(s32*)&D_08C11258 != 0 && func_08989650(&D_08C11258) == p->v) r = 1; return r; }
