#include "types.h"

struct O_0892CCD4 {
    u32 f0;
    virtual void v0();
    virtual s32 kind();
};
static inline O_0892CCD4* asVehicle(O_0892CCD4* o) {
    if (o && (u32)(o->kind() - 0x28) < 0xD) return o;
    return 0;
}
extern "C" void func_0892CD60(void* self, O_0892CCD4* o);
extern "C" void func_0892CD8C(void* self, O_0892CCD4* o);

extern "C" void func_0892CCD4(void* self, O_0892CCD4* o) {
    if (asVehicle(o)) func_0892CD60(self, o);
    else func_0892CD8C(self, o);
}
