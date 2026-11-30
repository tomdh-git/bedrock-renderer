## NEXT
DONE
X1.bc6abd0: GATE OK 0xBC6ABD0 — cppsyntax OK, liftcheck OK.
What was wrong:
- sub_bc6abd0.cpp read `native::kGblCookie` (stack cookie global at 0x1230A0C0) but nothing declared it for this lift (the header comment's claim that it lives in sub_bc6aeb0.h was false); added `static constexpr std::uintptr_t kGblCookie = 0x1230A0C0u;` to sub_bc6abd0.h following the sibling-header convention (sub_bc5fce0.h, sub_bc62040.h, sub_bc7a9d0.h), and fixed the stale comment.
- Replaced the hollow `static_assert(true, ...)` with real offsetof/sizeof asserts on a `CtxLayout` struct proving the ctx offsets the listing uses (render object at 0x1EBF2D0, loop bound at 0x1EBF300, per-iteration sources at 0x1EBF304 and 0x1EBF704, size 0x1EBF708), and added `#include <cstddef>` for offsetof.
