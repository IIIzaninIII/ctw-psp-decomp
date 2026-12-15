#include "types.h"

typedef struct { u8 pad[0x2C]; void (*cb)(s32); } S;
s32 func_0896FA48(void);
void func_0896FCCC(s32);

s32 func_08AE1CD0(S *s, s32 arg) {
    if (s->cb != 0) {
        func_0896FCCC(func_0896FA48());
        s->cb(arg);
        func_0896FCCC(func_0896FA48());
        return 1;
    }
    return 0;
}
