#include "types.h"

typedef struct { u8 pad[0x38]; u8 f; u8 pad2[3]; } E;
void func_08AA4274(E* p, s8 i) { if (i != -1) { p[i].f = 0; } }
