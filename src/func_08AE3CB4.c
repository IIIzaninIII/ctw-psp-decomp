#include "types.h"

typedef struct { u8 pad[0x1b68]; s32 list; } S;
void func_08AE42E0(S* p, void* l);
void func_08AE3CB4(S* p) { func_08AE42E0(p, &p->list); }
