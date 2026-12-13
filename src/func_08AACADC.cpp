#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; u8 pad2[0x311]; u8 r; } S;
static inline u8 has4(S* p) { return (p->f & 4) != 0; }
static inline void setR(S* p, u8 r) { p->r = r; }
void func_08AACADC(S* p) { bool r = true; if (!has4(p)) { r = false; } setR(p, r); }
