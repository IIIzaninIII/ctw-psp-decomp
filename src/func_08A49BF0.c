#include "types.h"

extern u8 D_08C1F980[];
void func_089F5344();

// $a0 (this) é ignorado.
void func_08A49BF0(void* self, u8 v) {
    func_089F5344(D_08C1F980, v);
}
