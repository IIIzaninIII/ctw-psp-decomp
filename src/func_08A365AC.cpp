#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089DB624(void*, void*);
extern u8 D_08C16EA8[];
void func_08A596DC(void*, s32);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct B0 { u32 x; virtual ~B0(); };
struct MB : L0 { virtual ~MB() { *(u32*)r = 0; } };
struct M2 : MB { virtual ~M2() { } };
struct M3 : M2 { virtual ~M3() { } };
struct T : B0 { u8 pad[0x1c]; M3 m; u8 pad2[0xc]; u32 n; void** arr; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { for (u32 i = 0; i < n; i++) func_08A596DC(arr[i], 3); }
