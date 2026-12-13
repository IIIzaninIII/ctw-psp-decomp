#include "globals.h"

typedef struct { s32 a; s32 n; } R;
typedef struct { u8 pad[0xc]; void* vt; s32 x; R* r; } S;
void func_08869EBC(S* p);
R* func_08AC6334(void);
void func_08AC63F0(void* p, s32 a);
S* func_0893D460(S* p) { R* r; func_08869EBC(p); p->vt = D_08B76BCC; r = func_08AC6334(); p->r = r; r->n++; func_08AC63F0(&p->r, 0); return p; }
