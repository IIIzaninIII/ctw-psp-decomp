#include "types.h"

typedef struct { s32 a, b; } V;
void* func_08A11974(void* p);
void func_08AA3DDC(V* d, void* a, void* b);
void func_08B19884(s32* d, V* v);
void func_08A40EC8(void* p, s32* o) { s32 r[2]; V v; u8* q = (u8*)func_08A11974(p) + 0x6c; func_08AA3DDC(&v, q, q); func_08B19884(r, &v); *o = r[0]; }
