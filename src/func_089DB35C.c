#include "types.h"

typedef struct { s32 a; s32 n; } R;
typedef struct { s32 a; R* r; s32 b; s32 c; s16 d; } S;
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
S* func_089DB35C(S* p) { R* r; p->a = 0; r = func_08AC6334(); p->r = r; r->n++; func_08AC63F0(&p->r, 0); p->d = 0; p->c = 0; p->b = 0; return p; }
