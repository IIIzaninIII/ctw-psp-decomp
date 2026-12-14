#include "globals.h"
typedef struct { u8 p[0xF16]; s16 f : 1; u8 q[3]; u8 pad; u8 a; s8 b; } S;
static __inline G_08C11258* get(void) { return &D_08C11258; }
static __inline void set(u8 x) { get()->f_BD7 = x; }
void func_089C6BCC(S* s, u8 a, u8 b, u8 c) { u8 v; s->a = a; s->b = b; v = s->a; if (v) s->f = 0; if (!c) set((u8)(v != 0)); }
