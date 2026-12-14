#include "globals.h"
u16 func_089098C0(u8* p, u32 i) { u16 hi = (u16)((p[i] << 8) & 0xFF00); i++; return (u16)(hi | p[i]); }
