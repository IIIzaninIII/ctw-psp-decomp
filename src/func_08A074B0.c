#include "globals.h"

typedef struct { s32 k, a, b; } C;
void func_08898D94(void* s);
void func_08A774F0(void* p, u8 v);
void func_08A07B40(C* c);
void func_08A07078(void);
void func_08A074B0(s32 a, s32 b) { func_08898D94(D_08B477F4); (*(C*)(C*)&D_08BF0AD0).k = 9; (*(C*)&D_08BF0AD0).a = a; (*(C*)&D_08BF0AD0).b = b; func_08A774F0(D_08BC816A, 1); func_08A07B40(&D_08BF0AD0); func_08A07078(); func_08A774F0(D_08BC816A, 0); func_08898D94(D_08B47754); }
