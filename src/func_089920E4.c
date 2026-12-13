#include "types.h"

typedef struct { u8 pad[0x88]; s32 a; s32 b; } T;
typedef struct { u8 pad[0x1c]; T* t[2]; s32 a[2]; s32 b[2]; } S;
void func_089920E4(S* p) { u32 i; for (i = 0; i < 2; i++) { if (p->t[i]) { p->a[i] = p->t[i]->a; p->b[i] = p->t[i]->b; } } }
