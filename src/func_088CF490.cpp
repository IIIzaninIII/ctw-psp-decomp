#include "types.h"

typedef struct { u8 pad[0x58]; s32 id; u8 q[0x418 - 0x5c]; } E;
void* func_088CF490(E* p, s32 id) { for (u32 i = 0; i < 16; i++) { if (p[i].id == id) { return &p[i].id; } } return 0; }
