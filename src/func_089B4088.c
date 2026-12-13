#include "types.h"

typedef struct { u8 pad[0xe8]; u8 sub[0x74]; s32 a; s32 b; u8 pad2[0x2d]; u8 c; } S;
void func_08AA3C14(void* p);
void func_089B4088(S* p) { p->a = 0; p->b = 0; func_08AA3C14(p->sub); p->c = 0; }
