#include "globals.h"
typedef struct { u8 pad[0x2EA4]; s32 id; s32 x; s32 st; s32 y; } E;
void func_0884E570(E* e, s32 id) { { s32 i; for (i = 0; i < 3; i++) { if (e->id == id && e->st != 2) { e->st = 2; return; } e = (E*)((u8*)e + 0x10); } } }
