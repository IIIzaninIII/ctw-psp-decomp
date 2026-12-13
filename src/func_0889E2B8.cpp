#include "types.h"

typedef struct { u8 pad[0x84]; s32 f; } T;
typedef struct { u8 pad[0xb4]; T* t[6]; } S;
T* func_0889E2B8(S* p) { for (u32 i = 0; i < 6; i++) { if (p->t[i]->f == 0) { return p->t[i]; } } return 0; }
