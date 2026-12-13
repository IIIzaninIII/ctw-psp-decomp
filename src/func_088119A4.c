#include "types.h"

typedef struct { s32 a; s32 n; } R;
typedef struct { u8 pad[0xc]; s32* q; } S;
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
void func_088119A4(S* p, R** o) { s32 v = *p->q; R* r = func_08AC6334(); *o = r; r->n++; func_08AC63F0(o, v); }
