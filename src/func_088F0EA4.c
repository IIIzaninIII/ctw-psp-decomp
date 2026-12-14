#include "types.h"

typedef struct { s32 name; s32 pad; s32 kind; } D_088F0EA4;
typedef struct { u8 pad[0x10]; D_088F0EA4* d; } N_088F0EA4;
typedef struct { s32 name; s32 kind; N_088F0EA4** out; s32 found; } Q_088F0EA4;
s32 func_08B11284(s32 a, s32 b);

s32 func_088F0EA4(void* self, N_088F0EA4* n, Q_088F0EA4* q) {
    Q_088F0EA4* r = q;  // permuter: this copy decides the $s register order
    if (n->d != 0 && func_08B11284(r->name, n->d->name) == 0 && func_08B11284(r->kind, n->d->kind) == 0) {
        *r->out = n;
        r->found = 1;
        return 0;
    }
    return 1;
}
