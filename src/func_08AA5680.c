#include "types.h"

typedef struct { u8 d[0x138]; } E;
typedef struct { u8 pad[0x18]; E *f_18; } G;
extern G D_08C10D60;
s32 func_08AA56E0(s32, u8);

E *func_08AA5680(s32 a0, u8 a1) { s32 i = func_08AA56E0(a0, a1); return &D_08C10D60.f_18[i]; }
