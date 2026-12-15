#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_089D7AB8;

extern u8 D_08B45F40[];
extern u8 D_08B45F54[];
extern u8 D_08D57608[];
extern u8 D_08D57620[];
s32 func_089D485C();

s32 func_089D7AB8(S_089D7AB8* self) {
    s32 r2;
    func_089D485C(D_08D57608, D_08B45F40, 20, 12, 0);
    r2 = func_089D485C(D_08D57620, D_08B45F54, 16, 12, 0);
    return r2;
}
