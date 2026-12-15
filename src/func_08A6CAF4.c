#include "types.h"
typedef struct { s32 a, b; } G;
extern G D_08D5AEB0;
void func_08A6CE48(s32);
void func_08A6CAF4(void) {
    s32 v = D_08D5AEB0.b;
    if (v != -1) func_08A6CE48(v);
}
