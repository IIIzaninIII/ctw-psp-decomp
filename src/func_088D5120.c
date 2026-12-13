#include "types.h"

typedef struct { u8 pad[0xc]; s32 a, b, c, d, e, f; } Q;
void* func_08969A78(u16 i);
void func_08969734(void* q, s32 z, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_088D5120(u16 i, Q* q, s32* z) { func_08969734(func_08969A78(i), *z, q->a, q->b, q->c, q->d, q->e, q->f); }
