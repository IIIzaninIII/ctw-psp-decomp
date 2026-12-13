#include "types.h"

extern "C" {
#include "globals.h"
void func_08930FCC(void*);
void func_08930F1C(void*, void*);
typedef struct { u8 pad[8]; s32 a; u8 b; u8 pad2[3]; s32 c; s32 d; s32 e; u8 pad3[4]; s32 f; } S;
void func_08930EBC(S* p) { p->e = 0; p->c = 600; p->d = 0; p->a = 0x1000; p->b = 0; func_08930FCC(p); if (p->f == 0) func_08930F1C(p, D_08B433A8); }
}
