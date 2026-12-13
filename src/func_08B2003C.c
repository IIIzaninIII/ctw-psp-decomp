#include "types.h"

typedef struct { u8 pad[0x44e]; s16 v; } S;
static inline s16 get(S* p) { return p->v; }
static inline s16 pass(s16 v) { return v; }
static inline s16 pass2(s16 v) { return v; }
static inline s32 toFixed(s16 v) { return v << 12; }
void func_08B2003C(S* p, s32* o) { *o = toFixed(pass2(pass(get(p)))); }
