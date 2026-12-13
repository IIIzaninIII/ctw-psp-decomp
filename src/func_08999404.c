#include "types.h"

typedef struct { u8 pad[0x23a]; u8 v; } S;
s32 func_088B0570(S* p);
s32 func_08999404(S* p) { s32 r = 0; if (p->v == 0) { r = func_088B0570(p); } return r; }
