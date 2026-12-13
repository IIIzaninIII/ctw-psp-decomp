#include "types.h"

typedef struct { u8 pad[0xe3]; u8 f; } T;
typedef struct { s32 x; u32 m; } S;
static __inline u8 nz(T* t) { return t->f != 0; }
s32 func_08819A1C(S* p, T* t) { if (nz(t) && !(p->m & 0x400000)) { return 1; } return 0; }
