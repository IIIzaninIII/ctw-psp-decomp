#include "types.h"

typedef struct { u8 pad[4]; s32 n; } R;
typedef struct { u8 pad[4]; R* r; u32 lo : 30; u32 hi : 2; } S;
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
S* func_08B1E6B8(S* p) { R* r = func_08AC6334(); p->r = r; r->n++; func_08AC63F0(&p->r, 0); p->lo = 0; p->hi = 0; return p; }
