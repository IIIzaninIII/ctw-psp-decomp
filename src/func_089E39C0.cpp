#include "types.h"
#include "globals.h"

void func_089F7788(void* mgr, u32 id);

class Handle_08838624 {
public:
    u32 id;
    bool Valid() const { return id != 0xFFFF && id != (u32)-1; }
    Handle_08838624();
};

static __inline void AddRef(void* mgr, Handle_08838624* h) {
    if (h->Valid()) {
        func_089F7788(mgr, h->id);
    }
}

Handle_08838624::Handle_08838624() : id((u32)-1) {
    AddRef(D_08C109E0, this);
}
