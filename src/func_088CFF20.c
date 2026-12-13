#include "globals.h"

typedef struct { u8 pad[4]; u8 f; } S;
void func_0885AA68(void* m, s32 a);
void func_0885A978(void* m, s32 a, s32 b);
void func_088CFF20(S* p) { if (p->f != 0) { u8* m = D_08C181C8; func_0885AA68(m, 0); func_0885A978(m, 0, 2); p->f = 0; } }
