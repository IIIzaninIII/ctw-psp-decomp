#include "types.h"

extern volatile s32 D_08B58F8C;
void func_0890E06C(s32);

void func_0890E2EC(void) { if (D_08B58F8C != -1) { func_0890E06C(D_08B58F8C); D_08B58F8C = -1; } }
