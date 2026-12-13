#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 pad[6]; u16 n; } R;
void* func_08A3FACC(void*, s32, s32);
R* func_08A3E298(void*, void*);
typedef struct { u8 pad[0x38]; s32 v; } Q;
typedef struct { u8 pad[0xb8]; u8 t[0x88]; Q* q; } S;
void func_08A3F6D0(S* p, s32 a, s32 v) { R* r = func_08A3E298(p->t, func_08A3FACC(p, a, v)); if (r != 0) p->q->v += r->n * v; }
}
