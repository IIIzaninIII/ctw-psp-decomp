#include "types.h"

struct O_08877C6C { void* p; };
union U_08877C6C { s32* id; O_08877C6C* o; };
struct S_08877C6C { u8 pad[0xC]; U_08877C6C slot[10]; u8 m34[4]; };
extern "C" void func_08877D3C(S_08877C6C* s);
extern "C" void func_08AC63F0(void* m, s32 x);
extern "C" void func_0887682C(S_08877C6C* s, void* p);

extern "C" void* func_08877C6C(S_08877C6C* s) {
    func_08877D3C(s);
    func_08AC63F0(s->m34, 0);
    {
        s32 i = 0;
        U_08877C6C* p = s->slot;
        for (; i < 10; i++, p++) {
            if (*p->id != 0) {
                func_0887682C(s, p->o->p);
                return p->o->p;
            }
        }
    }
    return 0;
}
