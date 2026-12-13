#include "types.h"

typedef struct { u8 pad[0x6c]; u8 sub[0x1a]; u8 a; u8 b; } S;
void func_088AF170(S* p);
s32 func_088CE1E4(void* p);
void func_08849280(S* p) { func_088AF170(p); if (func_088CE1E4(p->sub) != 0) { p->b = 0; } p->a = 0; }
