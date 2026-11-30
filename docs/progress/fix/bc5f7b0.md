## NEXT
DONE
GATE OK 0xBC5F7B0: Fixed link error - `Bc76380_lifted` was declared but never defined. The real callee is `native::bgfx::sub_bc76380` (defined in sub_bc76380.cpp). Fixed by:
1. Including sub_bc76380.h to get the real declaration
2. Removing the bogus `extern "C" std::uint32_t Bc76380_lifted(...)` declaration
3. Updating both call sites to call `native::bgfx::sub_bc76380(slot, ch, depth, 0u)` directly