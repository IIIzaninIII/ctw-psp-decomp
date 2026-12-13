#include "types.h"

extern "C" {
void func_0893834C(void*);
}
// SYMBOL: __0oBTdtv
struct T { u8 pad[0x218]; virtual ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
