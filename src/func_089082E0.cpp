#include "types.h"

struct B_089082E0 { u8* data; s32 pad; s32 len; };
extern "C" s32 func_08B11420(const char* s);
extern "C" void func_08B10D94(void* d, const void* s, s32 n);

extern "C" void func_089082E0(B_089082E0* b, const char* src, s32 n) {
    if (!src || !n) return;
    if (n == -1) n = func_08B11420(src);
    func_08B10D94(b->data + b->len, src, n);
    b->len += n;
}
