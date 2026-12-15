#include "types.h"

typedef struct { u8 pad[0x20]; char *name; s32 f_24; } S;
extern char D_08B4B438[];
extern char D_08B4B440[];
extern char D_08B4B338[];
void func_08A8FDC0(s32, char *);

void func_08A914DC(S *s, s32 out) {
    func_08A8FDC0(out, D_08B4B438);
    func_08A8FDC0(out, s->f_24 != 0 ? s->name : D_08B4B338);
    func_08A8FDC0(out, D_08B4B440);
}
