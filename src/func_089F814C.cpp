#include "types.h"

extern "C" {
#include "globals.h"
void func_08974BD8(void*);
void func_08974C14(void*);
typedef struct { u8 pad[0x1c]; void* e[1]; } G;
typedef struct { u8 pad[0xb2]; u8 k; } S;
void func_089F814C(S* p, u8 k) { if (p->k != k) { if (p->k != 0xff) { func_08974BD8(((G*)(p->k * 4 + (u8*)&D_08BF5C80))->e[0]); } if (k != 0xff) { func_08974C14(((G*)(k * 4 + (u8*)&D_08BF5C80))->e[0]); } p->k = k; } }
}
