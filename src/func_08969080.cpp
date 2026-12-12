#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_088D58D8 {
public:
    u32 f_0;
    virtual ~C_088D58D8();
    u8 pad[0x8];
};

class C_08AE63C0 {
public:
    u32 f_0;
    virtual ~C_08AE63C0();
    u8 pad[0x20];
};

class C_089C50A4 {
public:
    u32 f_0;
    virtual ~C_089C50A4();
    u8 pad[0x14];
};

class C_08AB7F40 {
public:
    u32 f_0;
    virtual ~C_08AB7F40();
    u8 pad[0x1C];
};

class C_089B2AE4 {
public:
    u32 f_0;
    virtual ~C_089B2AE4();
    u8 pad[0x2C];
};

class C_089D3928 {
public:
    u32 f_0;
    virtual ~C_089D3928();
    u8 pad[0x70];
};

class C_08969080 {
public:
    C_089D3928 f_0[3];
    u8 pad168[0x4];
    C_089B2AE4 f_16C[3];
    u8 pad208[0x4];
    C_08AB7F40 f_20C[3];
    u8 pad278[0x4];
    C_089C50A4 f_27C[3];
    u8 pad2D0[0x4];
    C_08AE63C0 f_2D4[3];
    u8 pad34C[0x4];
    C_088D58D8 f_350[3];
    ~C_08969080();
    void func_0896918C();
};

C_08969080::~C_08969080() {
    func_0896918C();
}
