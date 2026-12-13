#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);

}
// SYMBOL: __0oBTdtv
struct V { u32 x; virtual ~V(); };
struct T { V* m; u8 pad[0x40]; virtual ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { if (m != 0) delete m; }
