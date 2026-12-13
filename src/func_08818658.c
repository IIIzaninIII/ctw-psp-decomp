#include "types.h"

// The header lives 8 bytes before the data; the offset comes from a hand-written offsetof
// (&((T*)0)->m), which pspsnc does not fold, hence "addiu 8; subu".
typedef struct { u32 a; u32 flags; u8 data[1]; } H;
void func_08818658(u8* p) { H* h = (H*)(p - (u32)&((H*)0)->data); h->flags |= 0x10000000; }
