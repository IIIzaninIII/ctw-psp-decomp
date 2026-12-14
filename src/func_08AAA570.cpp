#include "types.h"

extern "C" {
#include "globals.h"
}
struct H_08AAA570 { s32 id; };
extern "C" void func_08AC63F0(void* m, s32 x);
struct R_08AAA570 { H_08AAA570* p; void set(s32 v) { func_08AC63F0(this, v); } };
struct S_08AAA570 { u8 pad[0x394]; u32 flags; u8 pad2[0x70]; R_08AAA570 h; };
extern "C" s32 func_0880E930(void* g, S_08AAA570* s);
extern "C" void func_0880EB10(void* g, S_08AAA570* s);

extern "C" void func_08AAA570(S_08AAA570* s) {
    if (s->h.p->id == 0) {
        u8* g = D_08BF5678 + 4;
        s->h.set(func_0880E930(g, s));
        if (s->h.p->id != 0) {
            func_0880EB10(g, s);
            s->flags &= ~0x10;
        }
    }
}
