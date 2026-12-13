#include "types.h"

typedef struct { s32 a; s32 n; } R;
typedef struct { R* r; u8 pad[0x2a]; s16 v; } S;
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
S* func_08B1CD74(S* p) { R* r = func_08AC6334(); p->r = r; r->n++; p->v = 0; func_08AC63F0(p, 0); return p; }
