#include "types.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_088D0468;

void func_08AC63F0();

void func_088D0468(S_088D0468* p) {
    func_08AC63F0(&p->f);
}
