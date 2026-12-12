#include "types.h"

typedef struct { u8 pad[0x75]; u8 f; } S_08835FF4;

u8 func_08835FF4(S_08835FF4* p) {
    return p->f;
}
