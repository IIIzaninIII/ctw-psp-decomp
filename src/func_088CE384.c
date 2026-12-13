#include "types.h"

typedef struct { u8 a; u8 b; } S;
s32 func_088CE440(void* q, u8 b);
void func_088CE5DC(void* q, u8 a, u8 b, s32 c);
void func_088CE384(void* q, S* p) { p->a = func_088CE440(q, p->b) % p->b; func_088CE5DC(q, p->a, p->b, 1); }
