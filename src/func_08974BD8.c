#include "types.h"
typedef struct { u8 pad[0x10]; s32 f10; } P;
void func_08974C50(P *);
void func_08974BD8(P *p) { u32 v = p->f10; s32 m = -1; if (v != m) { func_08974C50(p); p->f10 = -1; } }
