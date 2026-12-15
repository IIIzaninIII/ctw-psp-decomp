#include "types.h"
typedef struct { s32 x; void (*fn)(void *); } G;
extern G D_08B58F20;
void func_0890189C(void *a0) {
    if (a0 == 0) return;
    D_08B58F20.fn(a0);
}
