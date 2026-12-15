#include "types.h"
typedef struct { u8 pad[0x54]; s32 f54; u8 pad2[0x90 - 0x58]; s32 f90; } P;
void func_08841594(P *);
static __inline s32 has(P *p) { if (!p->f54) return 0; return 1; }
void func_08841334(P *p, s32 a1) {
    p->f90 = a1;
    if (has(p)) func_08841594(p);
}
