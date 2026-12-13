#include "types.h"

typedef struct { s32 a; u8 pad[0x24]; u8 b; u8 p2[7]; } E;
typedef struct { E e[2]; s32 x, y, z; } S;
S* func_089ADD44(S* p) { s32 i; p->x = 0; p->y = 0; p->z = 0; for (i = 0; i < 2; i++) { p->e[i].a = 0; p->e[i].b = 0xff; } return p; }
