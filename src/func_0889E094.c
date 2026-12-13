#include "globals.h"

typedef struct { u8 padcd[0xcd]; u8 fcd; u8 fce; u8 padd4[0x5]; s32 fd4; u8 fd8; u8 paddc[0x3]; s32 fdc; s32 fe0; s32 fe4; s32 fe8; } S;
s32 func_0889E010(void*, void*);
s32 func_0889DC48(void*);
s32 func_0889E094(S* p) { s32 r8; p->fd4 = 3; p->fdc = 0; p->fe0 = 0; p->fe4 = p->fce; p->fe8 = p->fcd; p->fd8 = 0; func_0889E010(p, 1); r8 = func_0889DC48(p); return r8; }
