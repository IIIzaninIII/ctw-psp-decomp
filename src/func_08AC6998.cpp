#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089F77F4(void*, s32);
void func_08A101F4(void*, s32);
void func_08AC8520(void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct H { s32 id; bool ok() { return id != 0xffff && id != -1; } ~H() { if (ok()) func_089F77F4(D_08C109E0, id); } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct U : M { virtual ~U() { } };
struct M0 { u8 d[0xc]; virtual ~M0() { } };
struct M1 : M0 { virtual ~M1() { } };
struct M2 : M1 { virtual ~M2() { } };
struct T { u32 a; M2 m; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { func_08AC8520(this); }
