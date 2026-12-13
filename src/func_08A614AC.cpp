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
struct T { u8 pad[0x10]; void* m; void* a[4]; void* k; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { if (m != 0) { func_088E117C(D_08C10978, m, 0); m = 0; } for (u32 i = 0; i < 4; i++) { if (a[i] != 0) { func_088E117C(D_08C10978, a[i], 0); a[i] = 0; } } if (k != 0) { func_088E117C(D_08C10978, k, 1); k = 0; } }
