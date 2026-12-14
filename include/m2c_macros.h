/* Definitions for the macros m2c emits with --valid-syntax (tools/draft.py --valid).
   Only for drafts: a matched source should not need this header. */
#ifndef M2C_MACROS_H
#define M2C_MACROS_H

typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef long long M2C_UNK64;
#ifndef NULL
#define NULL 0
#endif
#define M2C_FIELD(expr, type, offset) (*(type)((u8*)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(...) 0
#define M2C_CARRY 0
#define M2C_OVERFLOW(x) 0
#define M2C_TRAP_IF(x)
#define M2C_SYNC()
#define M2C_BREAK()

#endif
