#include "types.h"

extern "C" {
#include "globals.h"
void func_0886DC24(void*, u8);
void func_08AE19FC(void*, u8);
void func_08A6E890(void*, u8);
typedef struct { u8 pad[0xf0]; void* a; void* c; void* b; } S;
void func_088565AC(S* p, u8 v) { func_0886DC24(p, v); func_08AE19FC(p, v); if (p->a != 0 && v == 0) func_08A6E890(p->a, v); if (p->b != 0) func_08A6E890(p->b, v); if (p->c != 0) func_08A6E890(p->c, v); }
}
