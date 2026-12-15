#include "types.h"

typedef struct { u8 pad[0x18]; s32 h; } S;
extern char D_08B47168[];
extern char D_08B4716C[];
extern char D_08B47174[];
void func_08905E40(s32, char *, char *);
void func_08905F78(s32, char *, char *, s32);
void func_08905ED4(s32, char *, char *);

void func_08A0450C(S *s, s32 *vals, s32 n) {
    s32 i;
    func_08905E40(s->h, D_08B47168, D_08B4716C);
    for (i = 0; i < n; i++) {
        func_08905F78(s->h, D_08B47168, D_08B47174, *vals);
        vals++;
    }
    func_08905ED4(s->h, D_08B47168, D_08B4716C);
}
