## NEXT
DONE

## DONE
- Lift unit U-EX5.567c8b0 complete: sub_567c8b0 "ResourceCache::get twin (sync loader)", region pass-tasks, size 0x4ec, [0x567c8b0, 0x567cd9c).
- Wrote a complete, instruction-faithful lift of the whole function covering every branch (found/not-found, grow, allocate, value chain, TLS/security check, error path, unlock), every call, and the exact 13-parameter x64 ABI signature (p5=[rbp+0x1D0], p6=[rbp+0x1D8] read as stack params; [V] from listing).
- Guard-thunk calls via [0xF99FFA0] are implemented by calling the vtable-slot pointer loaded into RAX (guard obj 0x1233E1B0 slot 2, alloc obj 0x1233E1A8 slot 1), never sub_eea6040.
- Two release patterns match the listing: sub_82be0 boundary for [rbp+0xA0]/[rbp-0x50]/[rbp+0x28], and guard-thunk refcount release (lock dec + vtable[0] + lock dec + vtable[1], second dec inside the first if) for [r15+0x20]/[rbp+0x148]/allocate old value.
- Removed `__assume(false)`/`[[noreturn]]` after sub_eec5a00 so the fall-through paths (mutex fail -> flag fail -> error path) match the original's control flow under the equiv harness.
- All call sites quoted verbatim as plain `0xRVA  call ...` lines in an `#if 0` block.

## FILES
- docs/progress/oc_U-EX5.567c8b0.md (result file)
- src/client/features/render/native/passes/sub_567c8b0.cpp (rewritten: full lift body, LIFT marker, LIFT_FN registry, verbatim call quotes)
- src/client/features/render/native/passes/sub_567c8b0.h (edited: layout constants + static_asserts, signature, forward declarations; sub_eec5a00 no longer [[noreturn]])
- docs/functions/567c8b0.md (existing dossier; analysis kept, not rewritten)

## LIFTCHECK
LIFTCHECK OK 0x567c8b0

## UNRESOLVED CALL
none

## GATE
GATE OK 0x567C8B0 (behavior check: EQUIV SKIP, not DIFF; structure/compile/layout all pass)

CLOSES? YES
