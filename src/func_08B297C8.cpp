#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_08AC6364(void*, void*);
void func_08AC63F0(void*, void*);

}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct B { u32 x; virtual ~B(); };
struct B2 : B { virtual ~B2() { } };
struct MB { u32 x; virtual ~MB(); };
struct M1 : MB { virtual ~M1() { } };
struct X { u32 d[2]; ~X(); };
struct M2 : M1 { u8 pad[0x19c - 8]; L3 h; u32 p; X x; virtual ~M2() { } };
struct T : B2 { u8 pad[0xb0 - 8]; M2 m; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
