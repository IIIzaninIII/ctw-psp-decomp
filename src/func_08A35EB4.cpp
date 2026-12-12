#include "task.h"

// Destructor of Task (vtable 0x08B82744), the base of a family of ~70 subclasses whose implicit
// destructors live in linkonce.t (see func_08B29C90). It inlines the whole chain of bases, each
// with its own null check on `this`:
//   Task -> Linked (vtable 0x08B3C748, unlinks from a list) -> Linked0 (0x08B3C730, empty)
//        -> Owned (0x08B360D8, clears the owner's slot) -> Ref (no vtable)
// The member at 0x14 is a Ref three classes deep (four null checks, no vtable). Classes in task.h.
Task::~Task() {
}
