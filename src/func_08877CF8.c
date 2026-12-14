#include "globals.h"
typedef struct { s32* q; } W; typedef struct { u8 pad[0xC]; W p[1]; } S; static __inline s32 get(W* w) { return *w->q; } s32 func_08877CF8(S* s, s32 i) { if (get(&s->p[i]) != 0) return get(&s->p[i]); return 0; }
