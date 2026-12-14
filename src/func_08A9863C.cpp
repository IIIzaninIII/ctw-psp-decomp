#include "types.h"

struct E_08A9863C { u8 pad[0x13]; u8 state; void set(u8 v) { state = v; } };
typedef struct {
    u8 pad[0xB8]; u8 mB8[0xD8]; u8 m190[0x2C0]; u8 f450; u8 f451;
} S_08A9863C;
extern "C" E_08A9863C* func_0886E4D0(void* m);
extern "C" void func_08A9838C(S_08A9863C* s);

extern "C" void func_08A9863C(S_08A9863C* s) {
    if (func_0886E4D0(s->m190)) func_0886E4D0(s->m190)->set(9);
    if (func_0886E4D0(s->mB8)) func_0886E4D0(s->mB8)->set(4);
    func_08A9838C(s);
    s->f450 = 0;
    s->f451 = 1;
}
