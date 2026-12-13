#include "types.h"

typedef struct { u8 pad[0xe]; u16 m; } D;
typedef struct { u8 pad[4]; u16 masks[0x38]; D* d; } S;
s32 func_088912CC(S* p, s32 i) { D* d = p->d; u16* m = p->masks; return (d->m & m[i]) != 0; }
