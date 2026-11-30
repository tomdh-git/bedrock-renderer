## NEXT
DONE
ITEM X1.bc7a3d0: GATE OK 0xBC7A3D0

Fixed issues:
1. **Struct packing**: Added `#pragma pack(push, 1)` / `#pragma pack(pop)` around `sub_bc7a3d0_elem` to match the exact offsets from the disassembly (+0x22 for d0x22, +0x26 for b0x26, size 0x28).
2. **Namespace constants**: Changed all references from `sub_bc7a3d0_state::kXxx` to `kXxx` (namespace scope constants in `native::bgfx`).
3. **Const-correctness**: Changed `tombstone` from `const void* const` to `void*` to allow assignment to `e->ptr` (void*).
4. **Goto restructuring**: Replaced the `goto`-based grow loop with structured `if/else` and `continue` to avoid "initialization skipped by goto" errors.
5. **Footprint signature**: Updated `sub_bc7a3d0_footprint` to accept both arguments (`self, count`) to match the lifted function signature required by LIFT_FN.