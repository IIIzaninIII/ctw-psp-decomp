#include "types.h"

typedef struct { u8 b[0x1ac]; } E;
struct S { E e[12]; u8 pad[0x1410 - 12 * 0x1ac]; u32 n; };
extern "C" s32 func_08805E30(E* e);
extern "C" s32 func_08806330(S* p, s32 v) { for (u32 i = 0; i < p->n; i++) { if (func_08805E30(&p->e[i]) == v) return i; } return -1; }
