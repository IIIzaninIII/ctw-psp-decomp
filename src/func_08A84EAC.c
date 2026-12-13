#include "types.h"

typedef struct { s32 a; s32 n; } R;
R* func_08AC6334(void);
void func_08A84F34(void* p);
R** func_08A84EAC(R** p) { R* r = func_08AC6334(); *p = r; r->n++; func_08A84F34(p); return p; }
