#include "types.h"

typedef struct { u8 pad[0x4e8]; s32 v; } S;
void func_08AA4824(S* p);
void func_088B27B8(S* p, s32 a);
void func_08863134(S* p) { func_08AA4824(p); p->v = 12; func_088B27B8(p, 0); }
