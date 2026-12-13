#include "globals.h"

typedef struct { u8 pad[0x30]; u8 busy; } S_0892466C;
s32 func_08807CB8(void* p);

u8 func_0892466C(S_0892466C* p) {
    if (D_08BF4940.f_6D != 0 || ((u8*)&D_08BF4888)[0x48] == 0) return 1;
    return func_08807CB8(D_08BC80D8) && p->busy == 0;
}
