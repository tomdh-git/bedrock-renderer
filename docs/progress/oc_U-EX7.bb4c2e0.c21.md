## NEXT
DONE — chunk c21 (0xbb529e2..0xbb541dd) lifted into sub_bb4c2e0_chunk_c21.cpp as static inline step function with live state in ChunkState_bb4c2e0_c21.

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.cpp  (lifted chunk source; // LIFT + // CHUNK markers; LIFT_FN registry entry; full body; verbatim #if 0 quote block)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.h   (ChunkState_bb4c2e0_c21 struct, Exit enum, layout constants + static_asserts, step declaration — unchanged)

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb529e2 0xbb541dd
LIFTCHECK OK 0xbb4c2e0 0xbb529e2..0xbb541dd

python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.cpp
OK (syntax)  (exit 0; only non-fatal C4312/C4700 warnings)

Coverage: range 0xbb529e2..0xbb541dd (~0x17fb bytes, 1116 instructions). Every instruction quoted verbatim (plain `0xRVA  instr`, no `//` prefix) inside the `#if 0` block at the top of the chunk source; every `call` quoted verbatim; verify_oc mismatch=0, no-such-instr=0.

## UNRESOLVED CALL
none — all callees are lift-set direct calls (sub_e935700, sub_a78940, sub_56a01f0) or boundary wrappers (renamed to extern "C" sub_<hex>); the guarded vendor boundary (call [0xF99FFA0]/sub_eea6040) is modeled via `reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, dl)` at 16 sites; sub_eea6040 / boundary_sub_* are never named.

CLOSES? YES
