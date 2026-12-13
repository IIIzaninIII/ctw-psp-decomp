#include "globals.h"

s32 func_088048FC(s32 a, s32 b);
void func_08B138EC(s32* o, s32 a, s32 b) { D_08BC82C8 = 0; if (func_088048FC(a, b) == -1 && D_08BC82C8 != 0) *o = D_08BC82C8; }
