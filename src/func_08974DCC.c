#include "types.h"

typedef struct { u32 n; s32 keys[1]; } K_08974DCC;
typedef struct { u8 pad[0x3C]; K_08974DCC* tbl; u16* vals; } S_08974DCC;
s32 func_08974E50(s32 x);

s32 func_08974DCC(S_08974DCC* self, s32 x) {
    s32 k = func_08974E50(x);
    K_08974DCC* t = self->tbl;
    if (t != 0) {
        u32 i;
        u32 n = t->n;
        for (i = 0; i < n; i++) {
            if (t->keys[i] == k) return self->vals[i];
        }
    }
    return -1;
}
