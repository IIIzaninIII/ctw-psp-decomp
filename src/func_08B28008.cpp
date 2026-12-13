#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08A101F4(void*, s32);
void func_08B27FD8(void*);
}
// SYMBOL: __0oBTdtv
struct Lnk { Lnk* next; Lnk* prev; ~Lnk() { if (next != 0) { next->prev = prev; prev->next = next; next = 0; } } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct U : M { virtual ~U() { } };
struct Z { u32 d; ~Z() { func_08B27FD8(this); } };
struct C2 : Lnk { virtual ~C2() { } };
struct C : C2 { u8 pad[4]; Z m; virtual ~C() { } };
struct T { C c; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
