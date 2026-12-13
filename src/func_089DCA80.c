#include "types.h"

typedef struct { u8 pad[0x1c]; u8 a; u8 pad2[7]; s16 b; u8 pad3[2]; s16 c; u8 pad4[2]; s32 d; } S;
void func_089DCA78(S* p);
void func_089DCA80(S* p) { func_089DCA78(p); p->a = 1; p->b = -0x8000; p->c = -0x8000; p->d = 0; }
