#include "globals.h"

typedef struct { s32 a; s32 n; } R;
typedef struct { u8 pad[0xc]; void* vt; R* r; } S;
void func_088185A0(S* p, s32 a);
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
S* func_089CD6CC(S* p) { R* r; func_088185A0(p, 0x41b); p->vt = D_08B8108C; r = func_08AC6334(); p->r = r; r->n++; func_08AC63F0(&p->r, 0); return p; }
