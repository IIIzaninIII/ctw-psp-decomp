#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938370(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089F77F4(void*, s32);

}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct Lnk { Lnk* next; Lnk* prev; ~Lnk() { if (next != 0) { next->prev = prev; prev->next = next; next = 0; } } };
struct H { s32 id; bool ok() { return id != 0xffff && id != -1; } ~H() { if (ok()) func_089F77F4(D_08C109E0, id); } };
struct E { u16 a; u16 k; u8 pad[12]; };
struct B { s32* n; E* a; virtual ~B(); };
struct T : B { s32 c; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { E* b = a; E* e = a + c; for (; b != e; b++) func_089F77F4(D_08C109E0, b->k); func_08938370(a); }
