#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { s32 a; s32 n; } R;
void func_08AC6454(void*);
R* func_08AC6334(void);
void func_08AC63F0(void*, void*);
void func_08AA7F1C(void*);
typedef struct { u8 pad[0xc]; void* vt; R* r; } S;
S* func_08AB5D30(S* p, void* q) { func_08AC6454(p); p->vt = D_08B86464; R* r = func_08AC6334(); p->r = r; r->n++; func_08AC63F0(&p->r, q); if (q != 0) func_08AA7F1C(q); return p; }
}
