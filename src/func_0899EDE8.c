#include "types.h"

typedef struct { u8 pad[0xe0]; u8 a[0x68]; u8 b[4]; } S;
void func_08AC6EF4(void* a, S* p, void* b);
void func_0899D3DC(S* p, void* b, s32 c);
void func_08AC9E60(void* b, S* p);
void func_0899EDE8(S* p) { func_08AC6EF4(p->a, p, p->b); func_0899D3DC(p, p->b, 1); func_08AC9E60(p->b, p); }
