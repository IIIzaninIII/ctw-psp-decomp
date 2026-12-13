#include "types.h"

typedef struct { u32 a; u32 flags; u8 data[1]; } H;
typedef struct { u8 pad[0x10]; u8* d; } S;
static inline void hdrSetFlag(H* h, u8 on) {
    if (on) { h->flags |= 0x10000000; } else { h->flags &= 0xefffffff; }
}
static inline void setFlag(u8* d, u8 on) { hdrSetFlag((H*)(d - (u32)&((H*)0)->data), on); }
void func_08A88694(S* p, u8 on) { setFlag(p->d, on); }
