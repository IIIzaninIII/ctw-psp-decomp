#include "globals.h"

typedef struct { u16 a; u16 b; } S;
static inline u16 get(void) { u32 v = D_08BC812C; return v & 0xffff; }
void func_088CE234(S* p, s32 b) { p->b = b; p->a = get(); }
