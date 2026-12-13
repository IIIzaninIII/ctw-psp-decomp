#include "types.h"
typedef struct { u8 b[0x70]; } E;
extern "C" s32 func_08A72EAC(E* e);
struct S { u8 pad[0x80]; E e[19]; u8 pad2[0x8d0 - 0x80 - 19 * 0x70]; s32 n; };
extern "C" s32 func_08A742D8(S* p, s32 v) { for (s32 i = 0; i < p->n; i++) { if (func_08A72EAC(&p->e[i]) == v) return i; } return -1; }
