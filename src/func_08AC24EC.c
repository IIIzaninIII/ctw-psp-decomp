#include "types.h"

typedef struct { u8 pad[0x184]; s32 id; u8 pad2[0x1a8 - 0x188]; } E;
s32 func_08AC24EC(E* p, s32 id) { s32 i; for (i = 0; i < 8; i++) { if (p->id == id) { return i; } p++; } return -1; }
