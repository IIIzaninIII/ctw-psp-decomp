#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938370(void*);
void func_08944E90(void*, void*);
}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct Lnk { Lnk* next; Lnk* prev; ~Lnk() { if (next != 0) { next->prev = prev; prev->next = next; next = 0; } } };
struct X { u32 v; bool ok() { if (v == 0) return false; return true; } ~X(); };
struct T : Lnk { u8 pad[5]; u8 f; u8 pad2[0x72]; X m; ~T(); static void operator delete(void* p) { FL* f = (FL*)(D_08C10C58 + 0xc8); *(void**)p = f->h; u16 c = f->n; f->h = p; f->n = c + 1; } };
T::~T() { if (f != 0 && m.ok()) func_08944E90(&m, D_08C12000 + 0x164); }
