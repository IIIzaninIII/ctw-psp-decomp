#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08A101F4(void*, s32);
void func_088319E0(void*);
}
// SYMBOL: __0oBTdtv
struct Lnk { Lnk* next; Lnk* prev; ~Lnk() { if (next != 0) { next->prev = prev; prev->next = next; next = 0; } } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct U : M { virtual ~U() { } };
struct V : M { ~V() { } };
struct U2 : V { virtual ~U2() { } };
struct T { U u; U a; U2 b; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { func_088319E0(this); }
