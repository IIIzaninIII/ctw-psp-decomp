#include "types.h"

extern "C" {
#include "globals.h"
u32 func_0895C7F0(void*);
typedef struct { u8 pad[0x34]; u32 x; u8 pad2[8]; } E;
typedef struct { u8 pad[0x53c]; E e[2]; u8 pad2[0x5bd - 0x53c - 0x80]; u8 f; } S;
s32 func_0895DC50(S* p) { E* e = p->e; u32 i = func_0895C7F0(p); if (e[i].x >= p->f) return 1; return 0; }
}
