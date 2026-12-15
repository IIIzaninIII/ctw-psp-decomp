#include "types.h"

s32 func_08938F10(void *a0, void *a1);

s32 func_08938590(void *a0, void *a1) {
    void *b = a1;
    if (b == 0) return 0;
    return func_08938F10(a0, b);
}
