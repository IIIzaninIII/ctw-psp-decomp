#include "types.h"

typedef struct { u8 pad[0x128]; void* v; } T;
void func_08892064(void* v, s32 a, s32 b, s32 c);
void func_08A0DC38(T** p, s32 a, s32 b) { func_08892064((*p)->v, a, b, 0); }
