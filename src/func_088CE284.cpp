#include "types.h"

struct T { ~T(); };
void* func_088CE3FC(void);
void func_088CE3D8(void* q, T* p);
void func_0893834C(void* p);
void func_088CE284(T* p, s32 f) { if (p != 0) { func_088CE3D8(func_088CE3FC(), p); if (f & 1) func_0893834C(p); } }
