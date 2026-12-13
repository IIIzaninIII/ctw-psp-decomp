#include "types.h"

typedef struct { u8 pad[0x70]; s32* a[3]; } S;
u32 func_088495BC(S* p, s32 v) { s32** a = p->a; for (u32 i = 0; i < 3; i++) { if (*a[i] == v) { return i; } } return 3; }
