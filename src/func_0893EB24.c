#include "types.h"

typedef struct { u8 pad[0x44]; void* q; } S;
s32 func_08A79FC4(void* q);
s32 func_0893EB24(S* p) { if (p->q == 0) { return 0; } return func_08A79FC4(p->q); }
