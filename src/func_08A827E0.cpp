#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938370(void*);
void func_0888B310(void*, void*);
}
// SYMBOL: __0oBTdtv
struct V { u8 d[0xa0]; virtual ~V(); };
struct X { u8 d[0x10c]; ~X(); };
struct T { X x; V** arr; void* m110; u32 n; u8 pad[8]; void* m120; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { func_0888B310(m120, this); for (u32 i = 0; i < n; i++) { func_0888B310(m120, arr[i]); delete arr[i]; arr[i] = 0; } func_0893834C(arr); func_08938370(m110); }
