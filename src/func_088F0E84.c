#include "types.h"

typedef struct { u8 pad[0x5c8]; s32 v; } T;
void func_08913CB4(s32 v);
void func_088F0E84(T** p) { func_08913CB4((*p)->v); }
