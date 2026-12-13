#include "types.h"

#include "globals.h"
typedef struct { u8 pad[0x16]; u16 a:11; u16 b:4; } S;
void func_08817170(S* p) { p->b = (u16)((u32)D_08BC812C % 10); }
