#include "types.h"

struct S_0892E054 { u8 pad[0x3C]; void** p; u8 pad2[6]; u8 f46; };
extern "C" void func_0892E044(S_0892E054* s);
extern "C" void* func_0892CCD4(void* a, void* b);
extern "C" void func_08930120(S_0892E054* s, void* r, s32 k, s32 c);

extern "C" void func_0892E054(S_0892E054* s, void* a, s32 c) {
    func_0892E044(s);
    s->f46 = 1;
    if (!*s->p) return;
    void* r = func_0892CCD4(a, *s->p);
    if (!r) return;
    func_08930120(s, r, 1, c);
}
