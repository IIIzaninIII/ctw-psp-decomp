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
struct B0 { u8 d[0xc]; virtual ~B0() { } };
struct T : B0 { L2 a; u8 pad[4]; L2 b; ~T(); static void operator delete(void* p) { *(void**)p = *(void**)&D_08C10960; u16 c = ((FL*)&D_08C10960)->n; *(void**)&D_08C10960 = p; ((FL*)&D_08C10960)->n = c + 1; } };
T::~T() { }
