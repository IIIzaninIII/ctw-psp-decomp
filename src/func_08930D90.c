#include "types.h"

typedef struct { s32 a; s32 n; } R;
typedef struct { R* a; R* b; s32 c; s32 pad; s32 d, e, f, g, h; } S;
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
S* func_08930D90(S* p) { R* r = func_08AC6334(); p->a = r; r->n++; func_08AC63F0(&p->a, 0); r = func_08AC6334(); p->b = r; r->n++; func_08AC63F0(&p->b, 0); p->c = 0x1000; p->d = 0; p->e = 0; p->f = 0; p->g = 0; p->h = 0; return p; }
