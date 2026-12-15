#include "types.h"
typedef struct { u8 pad[0x38C]; u32 f; } A;
typedef struct { u8 pad[0x2C8]; u8 n; } B;
B *func_088B04DC(void);
void func_08AA9650(A *a0) {
    if (!(a0->f & 0x1000)) {
        a0->f |= 0x1000;
        B *b = func_088B04DC();
        b->n = b->n + 1;
    }
}
