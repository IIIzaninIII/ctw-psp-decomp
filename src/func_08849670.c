#include "types.h"

typedef struct { u8 pad[0x6c]; u8 sub[0x14]; void* q; } S;
s32 func_08849AD0(void* q);
s32 func_088CE1E4(void* p);
s32 func_08849670(S* p) { if (func_08849AD0(p->q) != 0) { return func_088CE1E4(p->sub); } return 0; }
