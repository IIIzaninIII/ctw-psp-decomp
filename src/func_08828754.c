#include "types.h"

typedef struct { u8 pad0[0xB6C]; u8 f; } S_08828754;

void func_089411AC();

void func_08828754(S_08828754* p) {
    func_089411AC(&p->f);
}
