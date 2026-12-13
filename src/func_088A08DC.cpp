#include "types.h"

extern "C" {
#include "globals.h"
void func_088A1F84(void*, void*);
typedef struct { u8 pad[0x1e0]; u32 f; } S;
void func_088A08DC(S* p) { if (!(p->f & 0x4000)) { func_088A1F84(D_08C1FA38, p); } p->f |= 0x4000; }
}
