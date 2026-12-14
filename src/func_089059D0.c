#include "types.h"
#include "globals.h"

s32 func_08B111BC(void* set, s32 c);

s32 func_089059D0(void* self, s8* str, s32 n, s32* pos) {
    while (*pos < n) {
        if (!func_08B111BC(D_08B4274C, str[*pos])) return 1;
        (*pos)++;
    }
    return 0;
}
