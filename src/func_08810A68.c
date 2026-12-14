#include "globals.h"
#include "m2c_macros.h"

// m2c draft: fix types, then tools/check.py func_08810A68
void func_08810A68(void *arg0, void *arg1, u16 arg2) {
    M2C_FIELD(arg1, s16 *, 0) = 0;
    M2C_FIELD(arg1, s16 *, 2) = (s16) (M2C_FIELD(arg1, s16 *, 2) | 3);
    M2C_FIELD(arg1, s16 *, 0) = arg2;
    M2C_FIELD(arg1, s16 *, 2) = (s16) ((M2C_FIELD(arg1, s16 *, 2) & 0xFFFF0003) | ((M2C_FIELD(arg0, u16 *, 0x28) & 0x3FFF) * 4));
    M2C_FIELD(arg1, s16 *, 2) = (s16) ((M2C_FIELD(arg1, s16 *, 2) & ~3) | 1);
}
