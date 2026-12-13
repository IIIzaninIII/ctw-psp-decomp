#include "types.h"

typedef struct { s32 a; s32 n; } R;
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
void func_08A57B38(void* p, R** o) { R* r = func_08AC6334(); *o = r; r->n++; func_08AC63F0(o, 0); }
