#include "types.h"

extern "C" {
#include "globals.h"
void* func_089382DC(u32);
void func_08A910AC(void*, void*);
struct B { u8 d[0xc]; B(s32); };
struct T : B { T() : B(2) { } virtual void f(); static void* operator new(unsigned int) { return func_089382DC(0x34); } };
T* func_08A91028(void* p) { T* s = 0; T* t = new T; s = t; if (s == 0) return 0; func_08A910AC(p, s); return s; }
}
