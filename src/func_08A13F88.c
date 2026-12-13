#include "types.h"

typedef struct { u8 pad[0x20]; s32 v; } S;
void func_08A16AB0(S* p);
void func_08A16FF0(S* p, s32 v);
void func_08A13F88(S* p, s32 v) { func_08A16AB0(p); p->v = v; func_08A16FF0(p, v); }
