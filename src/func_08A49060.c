#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x428]; u8 f; } T;
static __inline void set(u8 v) { ((T*)D_08BC8138)->f = v; }
void func_08A49060(void* self, u8 v) { set(v); }
