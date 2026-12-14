#include "types.h"

struct T_088EF938 { u8 pad[0x18]; s32 f18; };
struct R_088EF938 { s32 code; u8 pad[0xC]; s32 f10; };
extern "C" s32 func_088EE90C(void* self, s32 a, s32 b, T_088EF938** t, s32 c, s32 d, s32 e);
extern "C" s32 func_088ED314(void* self, s32 a, s32 b);

extern "C" s32 func_088EF938(void* self, R_088EF938* r) {
    T_088EF938* t;
    {
        s32 e = func_088EE90C(self, 2, 0, &t, 0, 0, 0);
        if (e) return e;
    }
    {
        s32 e = func_088ED314(self, r->f10, t->f18);
        if (e) return e;
    }
    r->code = 0x65;
    return 0;
}
