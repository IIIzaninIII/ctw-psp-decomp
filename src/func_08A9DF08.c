#include "types.h"

typedef struct { u8 pad[0x15]; u8 f; } T;
typedef struct { u8 pad[0x13c]; T* t; } S;
static __inline u8 is3(T* t) { return t->f == 3; }
u8 func_08A9DF08(S* p) { s32 r = 0; if (p->t && is3(p->t)) { r = 1; } return r; }
