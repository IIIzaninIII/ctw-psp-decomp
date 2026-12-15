#include "types.h"
typedef struct { u8 pad[0xC]; s32 v; } G;
typedef struct { u8 pad[0xA0]; s32 v; u8 pad2[2]; u8 f; } A;
extern G *D_08B5430C;
void func_08861EEC(A *);
s32 func_08861B18(A *a0) {
    if (a0->f == 0) {
        if (D_08B5430C) a0->v = D_08B5430C->v;
        func_08861EEC(a0);
    }
    return 1;
}
