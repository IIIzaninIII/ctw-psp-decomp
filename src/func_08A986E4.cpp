#include "types.h"

struct E_08A986E4 { u8 pad[0x13]; u8 state; void set(u8 v) { state = v; } };
typedef struct {
    u8 pad[0xB8]; u8 mB8[0xD8]; u8 m190[0x2C0]; u8 f450; u8 f451;
} S_08A986E4;
extern "C" E_08A986E4* func_0886E4D0(void* m);
extern "C" void func_08A98288(S_08A986E4* s);

extern "C" void func_08A986E4(S_08A986E4* s) {
    if (func_0886E4D0(s->mB8)) func_0886E4D0(s->mB8)->set(9);
    if (func_0886E4D0(s->m190)) func_0886E4D0(s->m190)->set(4);
    func_08A98288(s);
    s->f450 = 1;
    s->f451 = 0;
}
