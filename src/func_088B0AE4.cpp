#include "types.h"

extern "C" {
#include "globals.h"
struct M { u8 d[0x48]; virtual void f(); virtual ~M(); };
struct S { u8 pad[0x60]; M* m; };
void func_088B0AE4(S* p) { if (p->m != 0) { delete p->m; p->m = 0; } }
}
