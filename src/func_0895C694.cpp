#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08A101F4(void*, s32);
void func_08959F18(void*, s32);
}
// SYMBOL: __0oBTdtv
struct B { u32 x; virtual ~B(); };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct V : M { ~V() { } };
struct U2 : V { virtual ~U2() { } };
struct U { u8 d[0x674]; virtual ~U() { func_08959F18(this, 0); } };
struct E1 { u32 d[6]; ~E1(); };
struct E2 { u32 d[16]; ~E2(); };
struct T : B { u8 pad[0x53c - 8]; E2 a[2]; u8 pad2[0x30]; U2 u2; U u; E1 b[4]; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
