#include "types.h"

typedef struct S_088FF994 {
    u8 pad[4]; s32 f4; s32 f8; u8 pad2[4]; s32 f10; s32 f14; u8 pad3[4]; s32 f1C;
    s32 f20; void (*cb)(s32 x);
} S_088FF994;
typedef struct { u8 pad[0x20]; s32 f20; } T_088FF994;
T_088FF994* func_088FF480(S_088FF994* s);
s32 func_08902218(S_088FF994* s);
void func_088969AC(s32 a, S_088FF994** s);

void func_088FF994(S_088FF994* self, s32 x) {
    S_088FF994* s = self;
    S_088FF994* s2;  // permuter: this copy fixes the scheduling around the call
    T_088FF994* t = func_088FF480(s);
    s->f1C = 1;
    s->f10 = 1;
    s->f14 = 1;
    s2 = s;
    s->f4 = x;
    s->f8 = func_08902218(s2);
    if (s->cb) s->cb(s->f20);
    func_088969AC(t->f20, &s);
}
