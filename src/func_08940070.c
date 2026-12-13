#include "types.h"

typedef struct { u8 pad[0x10]; s32 v; } S;
void* func_089128A8(void);
void func_089137E8(void* a, s32 b);
void func_08940070(S* p) { func_089137E8(func_089128A8(), p->v); }
