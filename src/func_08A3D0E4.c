#include "types.h"

typedef struct { u8 pad[4]; s32 n; } R;
typedef struct { R* r; s32 a, b, c, d; u8 e, f, g; } S;
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
S* func_08A3D0E4(S* p, u8 f) { R* r = func_08AC6334(); p->r = r; r->n++; func_08AC63F0(&p->r, 0); p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->e = 0; p->f = f; p->g = 0; return p; }
