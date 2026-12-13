#include "globals.h"

typedef struct { s32 a; s32 b; s32 c; } R;
R* func_08A89258(void* p);
void func_08B0F154(void* d, void* f, s32 a, s32 b);
R* func_08A89324(void* p, void* d) { R* r = func_08A89258(p); if (r != 0) func_08B0F154(d, D_08B4B248, r->b, r->c); return r; }
