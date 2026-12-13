#include "globals.h"

typedef struct { u8 pad[0x10]; s32 a; s32 b; } S_08A05F18;
typedef struct { u8 pad[0xC]; s32 b; s32 a; } S_0884A084;
void func_0884B000(void);
void func_0884C4E8(S_0884A084* p, s32 i, void* t);
S_08A05F18* func_08A05F18(void);
void func_0884DDC8(void* g);
void func_08AC42E4(void* g);

void func_0884A084(S_0884A084* p) {
    S_08A05F18* s;
    func_0884B000();
    func_0884C4E8(p, 0, D_08BD8B20);
    func_0884C4E8(p, 4, D_08BDA660);
    s = func_08A05F18();
    p->a = s->a;
    p->b = s->b;
    func_0884DDC8(&D_08C0D938);
    func_08AC42E4((u8*)&D_08C0D938 + 0x2BB0);
}
