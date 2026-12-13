#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938370(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089F77F4(void*, s32);
void func_08B26740(void*);

}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct Lnk { Lnk* next; Lnk* prev; ~Lnk() { if (next != 0) { next->prev = prev; prev->next = next; next = 0; } } };
struct H { s32 id; bool ok() { return id != 0xffff && id != -1; } ~H() { if (ok()) func_089F77F4(D_08C109E0, id); } };
struct E1 { u32 d[2]; ~E1(); };
struct E2 { u32 d[5]; ~E2(); };
struct Z { u32 d[2]; ~Z() { func_08B26740(this); } };
struct T : L2 { E1 a[0xd]; u8 pad0[4]; Z z1; Z z2; u8 pad[8]; E2 b[0x20]; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
