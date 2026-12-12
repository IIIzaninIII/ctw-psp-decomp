#include "types.h"

typedef struct { u8 pad0[0x2C]; u8 f; } S_08893B84;

void func_08AC63F0();

void func_08893B84(S_08893B84* p) {
    func_08AC63F0(&p->f);
}
