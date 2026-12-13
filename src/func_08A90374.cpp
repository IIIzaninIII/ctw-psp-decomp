#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938370(void*);

}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct Lnk { Lnk* next; Lnk* prev; ~Lnk() { if (next != 0) { next->prev = prev; prev->next = next; next = 0; } } };
struct N0 { u8 d[0xc]; virtual ~N0(); };
struct N : N0 { u8 pad[0x20]; N* next; };
struct Vec { void* b; void* e; void* c; ~Vec() { if (b != 0) func_08938370(b); b = 0; e = 0; c = 0; } };
struct B0 { u8 d[0xc]; virtual ~B0() { } };
struct T : B0 { u8 pad[8]; N* head; u32 p; Vec v; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { N* n = head; while (n != 0) { N* c = n; n = n->next; delete c; } }
