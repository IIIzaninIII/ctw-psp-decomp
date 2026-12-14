#include "globals.h"
typedef struct { u8 p[0x148]; s32 st; } P;
static __inline u8 active(P* p) { return p->st != 0 && p->st != 3; }
static __inline G_08C11258* get(void) { return &D_08C11258; }
s32 func_08928DE4(void) {
    if (get()->f_AA4 != 0 && active(get()->f_AA4)) {
        return 1;
    }
    return 0;
}
