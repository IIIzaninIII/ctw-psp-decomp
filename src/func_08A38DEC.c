#include "types.h"

typedef struct { u8 v; } B;
typedef struct { u8 pad[0xAF9]; B arr[1]; } S;
S *func_08A36E2C(void);

void func_08A38DEC(s32 arg0, s32 idx, s32 val) {
    B *b = &func_08A36E2C()->arr[idx];
    b->v = val;
}
