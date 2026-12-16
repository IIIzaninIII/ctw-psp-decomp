#include "types.h"
struct F { s32 v; F(){} F(s32 x):v(x){} F(const F&o):v(o.v){} };
struct V3 { F x,y,z; V3(){} V3(const V3&o):x(o.x),y(o.y),z(o.z){} };
struct S { V3 func_08B1C4A8(); };
V3 S::func_08B1C4A8(){ F a(0),b(0),c(0); V3 r; F*pa=&a,*pb=&b,*pc=&c; r.x.v=pa->v; r.y.v=pb->v; r.z.v=pc->v; return r; }
