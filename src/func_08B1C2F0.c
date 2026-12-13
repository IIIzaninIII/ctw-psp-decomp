#include "types.h"

typedef struct { s32 a; s32 n; } R;
typedef struct { R* a; R* b; } S;
R* func_08AC6334(void);
S* func_08B1C2F0(S* p) { R* r = func_08AC6334(); p->a = r; r->n++; r = func_08AC6334(); p->b = r; r->n++; return p; }
