#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08959F18(void*, s32);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct B { u32 x; virtual ~B(); };
struct U { u8 d[0x674]; virtual ~U() { func_08959F18(this, 0); } };
struct T : B { u8 pad[0xc4]; U m; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
