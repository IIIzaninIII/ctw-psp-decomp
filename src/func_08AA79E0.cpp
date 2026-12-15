#include "types.h"
struct V_08AA7964 {
    s32 f_0;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual u8 *v39();
};
struct S_08AA7964 {
    u8 pad[0x33C];
    u8 sub[0x10];
    s8 f_34C;
    s8 f_34D;
    u8 pad2[2];
    u8 f_350[4];
};
extern "C" {
V_08AA7964 *func_08A550D0(u8 *, s32);
u8 *func_08AA79E0(S_08AA7964 *a) {
    if ((((a->f_34D & 0xF) | ((u32)(a->f_34C & 0xF0) >> 4)) & 1) && !((a->f_34D & 0xF) & 1)) {
        return func_08A550D0(a->sub, 0)->v39();
    }
    return a->f_350;
}
}
