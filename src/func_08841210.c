#include "types.h"

typedef struct { u8 pad[0xb]; u8 v; } S;
void func_0884159C(S* p, u8 a);
static inline void setV(S* p, u8 v) { p->v = v; }
void func_08841210(S* p, u8 a) { setV(p, a); func_0884159C(p, a); }
