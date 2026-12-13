#include "types.h"

typedef struct { u8 pad[0x74]; s32 id; u8 pad2[0x30]; s32 a; s32 b; u8 pad3[8]; u8 c; u8 d; } S;
void func_08941CD8(S* p, s32 id) {
    if (p->id != id) { p->id = id; p->a = 0; p->b = -1; }
    p->d = 0; p->c = 0;
    if (p->b != -1) { p->d = 1; }
}
