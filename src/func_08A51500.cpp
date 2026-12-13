#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A50BD8(void*);
void func_0884D340(void*, s32, s32);
typedef struct { u8 pad[0xf0]; s32 v; } S;
void func_08A51500(S* p) { if (p->v != func_08A50BD8(p)) { func_0884D340(((u8*)&D_08C0D938), 0x6b, 0x7f); p->v = func_08A50BD8(p); } }
}
