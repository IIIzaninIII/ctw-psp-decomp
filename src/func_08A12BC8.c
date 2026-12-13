#include "types.h"

typedef struct { u8 pad[0xc]; s32 a; s32 b; } T;
T* func_08A12D04(void* p);
void func_08A0B304(void* q, s32 a);
void func_08A12BC8(void* p, void* q) { func_08A0B304(q, func_08A12D04(p)->b); }
