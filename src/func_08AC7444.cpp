#include "types.h"

struct Slot { void *obj; s32 refs; };
struct Ref;
extern "C" Slot *func_08AC6334(void);
extern "C" void func_08AC6364(Slot *, Ref *);
struct Ref {
    Slot *owner;
    Ref() { owner = func_08AC6334(); owner->refs++; }
    ~Ref() { func_08AC6364(owner, this); }
};
struct Msg {
    Ref r0;
    Ref r4;
    u8 b[9];
    u8 pad;
    s16 h;
    Msg() { b[0] = 0; b[1] = 0; b[2] = 0; b[3] = 0; b[4] = 0; b[5] = 0; b[6] = 0; b[7] = 0; b[8] = 0; h = -1; }
};
struct S { s8 f_0; s8 f_1; u8 pad[0x47]; u8 f_49; u8 f_4A; bool busy() { return f_49 != 0; } };

extern "C" s8 func_08AC77F0(S *, u8);
extern "C" void func_08AC832C(S *, Msg *);

extern "C" void func_08AC7444(S *s, u8 k) {
    if (s->busy()) {
        return;
    }
    s->f_4A = 1;
    s8 r = func_08AC77F0(s, k);
    if (r != 0xC) {
        if (k != 0) {
            s->f_0 = r;
            Msg m;
            func_08AC832C(s, &m);
        } else {
            s->f_1 = r;
        }
    }
}
