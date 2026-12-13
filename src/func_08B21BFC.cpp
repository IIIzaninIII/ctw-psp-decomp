#include "types.h"

extern "C" {
void func_0893834C(void*);
}
// SYMBOL: __0oBTdtv
struct T { u8 pad[0x3A4]; virtual ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
