#include "types.h"

typedef struct { u8 pad0[0x68]; u8 f; } S_088B1514;

s32 func_08AC63F0();

s32 func_088B1514(S_088B1514* p) {
    return func_08AC63F0(&p->f, 0);
}
