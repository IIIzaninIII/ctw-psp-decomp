#include "types.h"

typedef struct { u8 pad[0x18D]; u8 f; } S_088747B4;

u8 func_088747B4(S_088747B4* p) {
    return p->f;
}
