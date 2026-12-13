#ifndef SUB_567C8B0_H
#define SUB_567C8B0_H

#include <cstdint>

namespace native::pass_tasks {

// ABI signature for sub_567c8b0
// RCX = a0 (ResourceCache), RDX = a1 (output), R8 = a2 (key), R9 = a3 (ResourceLoader*)
// Stack: p5 (0x28), p6 (0x30), p7 (0x38), p8 (0x40), p9 (0x48), p10 (0x50), p11 (0x58), p12 (0x60), p13 (0x68)
typedef void* (*sub_567c8b0_t)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);

} // namespace native::pass_tasks

#endif
