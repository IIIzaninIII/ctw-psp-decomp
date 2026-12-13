#include "types.h"

typedef struct { u8 pad[8]; s32 a; s16 b; u8 c; } S;
void func_08AA3EEC(S* p);
void func_088D593C(S* p) { func_08AA3EEC(p); p->a = 0; p->b = 0; p->c = 0; }
