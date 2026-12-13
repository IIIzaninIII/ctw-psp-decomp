#include "types.h"

typedef struct { s32 a; s32 n; } R;
typedef struct { R* r; u8 a; s32 b; u8 c; } S;
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
S* func_08826A04(S* p) { R* r = func_08AC6334(); p->r = r; r->n++; func_08AC63F0(p, 0); p->a = 1; p->b = 0; p->c = 0; return p; }
