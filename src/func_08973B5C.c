#include "types.h"

typedef struct { u8 pad[4]; u16 len; } H;
typedef struct { u8* base; u16 off; } S;
H* func_08973B5C(S* p) { H* r = (H*)(p->base + p->off); p->off += r->len; return r; }
