#include "refc.h"

typedef struct {
    s32 f_0;
} S_08A6FF48;

void func_08A6FFD0();

S_08A6FF48* func_08A6FF48(S_08A6FF48* self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    self->f_0 = 0;
    func_08A6FFD0(self, arg1, arg2, arg4, arg5);
    return self;
}
