#include "globals.h"

typedef struct { u8 pad[0x20]; s32 v; } S;
void func_088E0BA0(void* p);
void func_089EFAC8(S* p) { p->v = 0; func_088E0BA0(D_08BC817D); }
