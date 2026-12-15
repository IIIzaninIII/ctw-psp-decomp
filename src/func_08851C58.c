#include "globals.h"

typedef struct { s32 x; } V3;
typedef struct { s16 adj; s16 pad; void (*fn)(void *, V3 *); } VEntA;
typedef struct { s16 adj; s16 pad; s32 (*fn)(void *); } VEntB;
typedef struct { u8 pad[0x1C0]; VEntA e; } VTblA;
typedef struct { u8 pad[0x38]; VEntB e; } VTblB;
typedef struct { s32 f_0; VTblA *vt; } A_08851C58;
typedef struct { u8 pad[0xC]; VTblB *vt; } B_08851C58;
typedef struct { u8 pad[0x10]; s32 f_10; } C_08851C58;
C_08851C58 *func_08AC6834(s32);
void func_089372A0(B_08851C58 *, A_08851C58 *, V3 *, s32, s32, s32, s32, s32, s32, s32);

void func_08851C58(B_08851C58 *arg0, A_08851C58 *arg1, u8 arg2) {
    V3 v;
    VEntA *ea = &arg1->vt->e;
    VEntB *eb;
    ea->fn((u8 *)arg1 + ea->adj, &v);
    eb = &arg0->vt->e;
    func_089372A0(arg0, arg1, &v, 0x2000, func_08AC6834(eb->fn((u8 *)arg0 + eb->adj))->f_10, 3, 0xC, 0, arg2, 2);
}
