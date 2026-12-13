#include "types.h"

extern "C" {
#include "globals.h"
void func_088B03D8(void*, void*);
void func_0896642C(void*, u8, u8, s32, s32);
typedef struct { u8 pad[0xebc]; s32 v; } S;
void func_089C6AF4(S* p, u8* q) { func_088B03D8(p, q); if (((u8*)&D_08BF4940)[0x6d] != 0) func_0896642C(((u8*)&D_08C0C060), q[1], q[0], 0, p->v); }
}
