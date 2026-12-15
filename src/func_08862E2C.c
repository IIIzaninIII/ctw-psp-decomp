#include "types.h"

typedef struct { s32 a, b, c; } T;
void func_08862BFC(s32, T *);
void func_08864194(s32, T *);

void func_08862E2C(s32 arg0) {
    T t;
    func_08862BFC(arg0, &t);
    func_08864194(arg0, &t);
}
